#pragma once

class Date {
private:
    int day;
    int month;
    int year;

public:
    Date(int d, int m, int y) : day(d), month(m), year(y) {}

    int getDay() const { return day; }
    int getMonth() const { return month; }
    int getYear() const { return year; }

    int getAge() const {
        int today_y = 2026, today_m = 5, today_d = 28;
        int a = today_y - year;
        if (today_m < month || (today_m == month && today_d < day)) a--;
        return a;
    }

    bool isWinter() const { return month == 12 || month == 1 || month == 2; }

    string toString() const {
        ostringstream oss;
        oss << setw(2) << setfill('0') << day << "."
            << setw(2) << setfill('0') << month << "."
            << year;
        return oss.str();
    }
};

class Debtor {
private:
    string fullName;
    Date birthDay;
    string phone;
    string email;
    string address;
    int debt;

public:
    Debtor(string name, Date birthday, string ph, string mail, string addr, int d)
        : fullName(name), birthDay(birthday), phone(ph), email(mail), address(addr), debt(d) {
    }

    string getFullName() const { return fullName; }
    Date getBirthDay() const { return birthDay; }
    string getPhone() const { return phone; }
    string getEmail() const { return email; }
    string getAddress() const { return address; }
    int getDebt() const { return debt; }

    string toString() const {
        return fullName + " | " + birthDay.toString() +
            " | " + phone + " | " + email +
            " | " + address + " | " + to_string(debt);
    }

    string getFirstName() const {
        size_t s = fullName.find(' ');
        return (s != string::npos) ? fullName.substr(0, s) : fullName;
    }

    string getLastName() const {
        size_t s = fullName.rfind(' ');
        return (s != string::npos) ? fullName.substr(s + 1) : fullName;
    }

    string getEmailDomain() const {
        size_t at = email.find('@');
        return (at != string::npos) ? email.substr(at + 1) : "";
    }
};

class DebtorManager {
private:
    vector<Debtor> debtors;

    void printSep() const { cout << string(80, '-') << "\n"; }

    void printHeader(int n, const string& title) const {
        printSep();
        cout << "  TAPSIRIQ " << n << ": " << title << "\n";
        printSep();
    }

    void printDebtorsList(const vector<Debtor>& list) const {
        if (list.empty()) { cout << "  (hec kim yoxdur)\n"; return; }
        for (const auto& d : list) cout << "  " << d.toString() << "\n";
        cout << "  [Cemi: " << list.size() << " nefher]\n";
    }

    int countChar(const string& s, char c) const {
        return (int)count(s.begin(), s.end(), c);
    }

    bool hasRepeatedLetters(const string& name, int minCount) const {
        string lower = name;
        transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
        map<char, int> freq;
        for (char c : lower) if (isalpha(c)) freq[c]++;
        for (auto& p : freq) if (p.second >= minCount) return true;
        return false;
    }

    string digitsOnly(const string& phone) const {
        string res;
        for (char c : phone) if (isdigit(c)) res += c;
        return res;
    }

public:
    DebtorManager(const vector<Debtor>& list) : debtors(list) {}

    void task2() const {
        printHeader(2, "rhyta.com ve ya dayrep.com domenli emailler");
        vector<Debtor> res;
        for (const auto& x : debtors) {
            string dom = x.getEmailDomain();
            if (dom == "rhyta.com" || dom == "dayrep.com") res.push_back(x);
        }
        printDebtorsList(res);
    }

    void task3() const {
        printHeader(3, "Yashi 26-dan 36-ya qeder");
        vector<Debtor> res;
        for (const auto& x : debtors) {
            int a = x.getBirthDay().getAge();
            if (a >= 26 && a <= 36) res.push_back(x);
        }
        printDebtorsList(res);
    }

    void task4() const {
        printHeader(4, "Borcu 5000-den cox olmayan");
        vector<Debtor> res;
        for (const auto& x : debtors)
            if (x.getDebt() <= 5000) res.push_back(x);
        printDebtorsList(res);
    }

    void task5() const {
        printHeader(5, "Adi 18+ simvol VE telefonunda 2+ eded '7' reqemi olanlar");
        vector<Debtor> res;
        for (const auto& x : debtors) {
            if ((int)x.getFullName().size() > 18 && countChar(x.getPhone(), '7') >= 2)
                res.push_back(x);
        }
        printDebtorsList(res);
    }

    void task7() const {
        printHeader(7, "Qishda (dekabr/yanvar/fevral) anadan olanlar");
        vector<Debtor> res;
        for (const auto& x : debtors)
            if (x.getBirthDay().isWinter()) res.push_back(x);
        printDebtorsList(res);
    }

    void task8() const {
        printHeader(8, "Borcu ortalamanin ustunde olanlar (familya ASC, borc DESC)");
        if (debtors.empty()) return;

        double avg = 0;
        for (const auto& x : debtors) avg += x.getDebt();
        avg /= debtors.size();
        cout << "  Ortalama borc: " << fixed << setprecision(2) << avg << "\n\n";

        vector<Debtor> res;
        for (const auto& x : debtors)
            if (x.getDebt() > avg) res.push_back(x);

        sort(res.begin(), res.end(), [](const Debtor& a, const Debtor& b) {
            if (a.getLastName() != b.getLastName()) return a.getLastName() < b.getLastName();
            return a.getDebt() > b.getDebt();
            });
        printDebtorsList(res);
    }

    void task9() const {
        printHeader(9, "Telefonunda '8' olmayan borclular (familya | yas | borc)");
        bool any = false;
        for (const auto& x : debtors) {
            if (x.getPhone().find('8') == string::npos) {
                cout << "  " << x.getLastName()
                    << " | yas: " << x.getBirthDay().getAge()
                    << " | borc: " << x.getDebt() << "\n";
                any = true;
            }
        }
        if (!any) cout << "  (hec kim yoxdur)\n";
    }

    void task11() const {
        printHeader(11, "Adinda ve familyasinda en az 3 eyni herfin olan borclular (elifba)");
        vector<Debtor> res;
        for (const auto& x : debtors) {
            string name = x.getFirstName() + x.getLastName();
            if (hasRepeatedLetters(name, 3)) res.push_back(x);
        }
        sort(res.begin(), res.end(), [](const Debtor& a, const Debtor& b) {
            return a.getFullName() < b.getFullName();
            });
        printDebtorsList(res);
    }

    void task13() const {
        printHeader(13, "Borclularin en cox hansi ilde doguldugunu tap");
        if (debtors.empty()) return;

        map<int, int> freq;
        for (const auto& x : debtors) freq[x.getBirthDay().getYear()]++;
        auto it = max_element(freq.begin(), freq.end(),
            [](const auto& a, const auto& b) { return a.second < b.second; });
        cout << "  En cox dogulan il: " << it->first
            << "  (" << it->second << " nefher)\n";
    }

    void task14() const {
        printHeader(14, "Borcu en boyuk 5 borclu");
        vector<Debtor> sorted = debtors;
        sort(sorted.begin(), sorted.end(), [](const Debtor& a, const Debtor& b) {
            return a.getDebt() > b.getDebt();
            });
        for (int i = 0; i < 5 && i < (int)sorted.size(); i++)
            cout << "  " << (i + 1) << ". " << sorted[i].toString() << "\n";
    }

    void task15() const {
        printHeader(15, "Butun borclarin cemi");
        long long total = 0;
        for (const auto& x : debtors) total += x.getDebt();
        cout << "  Umumi borc: " << total << "\n";
    }

    void task16() const {
        printHeader(16, "2-ci Dunya Muharibesi zamaninda yasayanlar (d.ili <= 1939)");
        vector<Debtor> res;
        for (const auto& x : debtors)
            if (x.getBirthDay().getYear() <= 1939) res.push_back(x);
        printDebtorsList(res);
    }

    void task18() const {
        printHeader(18, "Telefon nomresinde tekrar reqem olmayan borclular");
        bool any = false;
        for (const auto& x : debtors) {
            string digits = digitsOnly(x.getPhone());
            set<char> uniq(digits.begin(), digits.end());
            if (uniq.size() == digits.size()) {
                cout << "  " << x.getFullName() << " | borc: " << x.getDebt() << "\n";
                any = true;
            }
        }
        if (!any) cout << "  (hec kim yoxdur)\n";
    }

    void task19() const {
        printHeader(19, "Her ay 500 odeyerek ad gunune kimi borcu bitire bilenlerin siyahisi");
        int today_y = 2026, today_m = 5, today_d = 28;

        auto monthsBetween = [&](int by, int bm, int bd) -> int {
            int ny = today_y;
            bool passed = (bm < today_m) || (bm == today_m && bd <= today_d);
            if (passed) ny = today_y + 1;
            return (ny - today_y) * 12 + (bm - today_m);
            };

        bool any = false;
        for (const auto& x : debtors) {
            int months = monthsBetween(x.getBirthDay().getYear(), x.getBirthDay().getMonth(), x.getBirthDay().getDay());
            long long canPay = (long long)months * 500;
            if (canPay >= x.getDebt()) {
                cout << "  " << x.getFullName()
                    << " | borc: " << x.getDebt()
                    << " | ay sayi: " << months
                    << " | odeyecek: " << canPay << "\n";
                any = true;
            }
        }
        if (!any) cout << "  (hec kim yoxdur)\n";
    }

    void task20() const {
        printHeader(20, "Adindaki herflerden 'smile' sozunu yaza bileceyimiz borclular");
        string target = "smile";
        vector<Debtor> res;
        for (const auto& x : debtors) {
            string name = x.getFirstName() + x.getLastName();
            transform(name.begin(), name.end(), name.begin(), ::tolower);
            map<char, int> avail;
            for (char c : name) avail[c]++;
            bool ok = true;
            for (char c : target) {
                if (--avail[c] < 0) { ok = false; break; }
            }
            if (ok) res.push_back(x);
        }
        printDebtorsList(res);
    }
};