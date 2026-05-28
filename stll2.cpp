#include "moduls.h"

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <ctime>
#include <map>
#include <set>
#include <sstream>
#include <iomanip>
#include <numeric>
#include <cmath>

using namespace std;



vector<Debtor> buildData() {
    return {
        {"Shirley T. Qualls",     Date(30,3,1932),  "530-662-7732", "ShirleyTQualls@teleworm.us",       "3565 Eagles Nest Drive Woodland, CA 95695",          2414},
        {"Danielle W. Grier",     Date(18,10,1953), "321-473-4178", "DanielleWGrier@rhyta.com",          "1973 Stoneybrook Road Maitland, FL 32751",           3599},
        {"Connie W. Lemire",      Date(18,6,1963),  "828-321-3751", "ConnieWLemire@rhyta.com",           "2432 Hannah Street Andrews, NC 28901",               1219},
        {"Coy K. Adams",          Date(1,3,1976),   "410-347-1307", "CoyKAdams@dayrep.com",              "2411 Blue Spruce Lane Baltimore, MD 21202",          3784},
        {"Bernice J. Miles",      Date(1,6,1988),   "912-307-6797", "BerniceJMiles@armyspy.com",         "4971 Austin Avenue Savannah, GA 31401",              4060},
        {"Bob L. Zambrano",       Date(28,2,1990),  "706-446-1649", "BobLZambrano@armyspy.com",          "2031 Limer Street Augusta, GA 30901",                6628},
        {"Adam D. Bartlett",      Date(6,5,1950),   "650-693-1758", "AdamDBartlett@rhyta.com",           "2737 Rardin Drive San Jose, CA 95110",               5412},
        {"Pablo M. Skinner",      Date(26,8,1936),  "630-391-2034", "PabloMSkinner@armyspy.com",         "16 Fraggle Drive Hickory Hills, IL 60457",          11097},
        {"Dorothy J. Brown",      Date(9,7,1971),   "270-456-3288", "DorothyJBrown@rhyta.com",           "699 Harper Street Louisville, KY 40202",              7956},
        {"Larry A. Miracle",      Date(22,5,1998),  "301-621-3318", "LarryAMiracle@jourrapide.com",      "2940 Adams Avenue Columbia, MD 21044",               7150},
        {"Donna B. Maynard",      Date(26,1,1944),  "520-297-0575", "DonnaBMaynard@teleworm.us",         "4821 Elk Rd Little Tucson, AZ 85704",                2910},
        {"Jessica J. Stoops",     Date(22,4,1989),  "360-366-8101", "JessicaJStoops@dayrep.com",         "2527 Terra Street Custer, WA 98240",                11805},
        {"Audry M. Styles",       Date(7,2,1937),   "978-773-4802", "AudryMStyles@jourrapide.com",       "151 Christie Way Marlboro, MA 01752",                1001},
        {"Violet R. Anguiano",    Date(4,11,1958),  "585-340-7888", "VioletRAnguiano@dayrep.com",        "1460 Walt Nuzum Farm Road Rochester, NY 14620",      9128},
        {"Charles P. Segundo",    Date(21,10,1970), "415-367-3341", "CharlesPSegundo@dayrep.com",        "1824 Roosevelt Street Fremont, CA 94539",            5648},
        {"Paul H. Sturtz",        Date(15,9,1944),  "336-376-1732", "PaulHSturtz@dayrep.com",            "759 Havanna Street Saxapahaw, NC 27340",            10437},
        {"Doris B. King",         Date(10,10,1978), "205-231-8973", "DorisBKing@rhyta.com",              "3172 Bedford Street Birmingham, AL 35203",           7230},
        {"Deanna J. Donofrio",    Date(16,4,1983),  "952-842-7576", "DeannaJDonofrio@rhyta.com",         "1972 Orchard Street Bloomington, MN 55437",           515},
        {"Martin S. Malinowski",  Date(17,1,1992),  "765-599-3523", "MartinSMalinowski@dayrep.com",      "3749 Capitol Avenue New Castle, IN 47362",           1816},
        {"Melissa R. Arner",      Date(24,5,1974),  "530-508-7328", "MelissaRArner@armyspy.com",         "922 Hill Croft Farm Road Sacramento, CA 95814",      5037},
        {"Kelly G. Hoffman",      Date(22,9,1969),  "505-876-8935", "KellyGHoffman@armyspy.com",         "4738 Chapmans Lane Grants, NM 87020",                7755},
        {"Doyle B. Short",        Date(15,6,1986),  "989-221-4363", "DoyleBShort@teleworm.us",           "124 Wood Street Saginaw, MI 48607",                 11657},
        {"Lorrie R. Gilmore",     Date(23,12,1960), "724-306-7138", "LorrieRGilmore@teleworm.us",        "74 Pine Street Pittsburgh, PA 15222",                9693},
        {"Lionel A. Cook",        Date(16,4,1972),  "201-627-5962", "LionelACook@jourrapide.com",        "29 Goldleaf Lane Red Bank, NJ 07701",                2712},
        {"Charlene C. Burke",     Date(18,1,1990),  "484-334-9729", "CharleneCBurke@armyspy.com",        "4686 Renwick Drive Philadelphia, PA 19108",          4016},
        {"Tommy M. Patton",       Date(30,6,1981),  "774-571-6481", "TommyMPatton@rhyta.com",            "748 Rockford Road Westborough, MA 01581",             349},
        {"Kristin S. Bloomer",    Date(16,6,1944),  "443-652-0734", "KristinSBloomer@dayrep.com",        "15 Hewes Avenue Towson, MD 21204",                   9824},
        {"Daniel K. James",       Date(10,11,1997), "801-407-4693", "DanielKJames@rhyta.com",            "3052 Walton Street Salt Lake City, UT 84104",        8215},
        {"Paula D. Henry",        Date(6,9,1976),   "618-378-5307", "PaulaDHenry@rhyta.com",              "3575 Eagle Street Norris City, IL 62869",            5766},
        {"Donna C. Sandoval",     Date(13,12,1947), "540-482-5463", "DonnaCSandoval@rhyta.com",          "675 Jehovah Drive Martinsville, VA 24112",           8363},
        {"Robert T. Taylor",      Date(17,8,1932),  "270-596-6442", "RobertTTaylor@armyspy.com",         "2812 Rowes Lane Paducah, KY 42001",                  7785},
        {"Donna W. Alamo",        Date(9,12,1948),  "978-778-2533", "DonnaWAlamo@teleworm.us",           "4367 Christie Way Marlboro, MA 01752",              10030},
        {"Amy R. Parmer",         Date(19,5,1995),  "480-883-4934", "AmyRParmer@armyspy.com",            "85 Elmwood Avenue Chandler, AZ 85249",               5347},
        {"Newton K. Evans",       Date(8,10,1986),  "303-207-9084", "NewtonKEvans@rhyta.com",            "3552 Columbia Road Greenwood Village, CO 80111",     9838},
        {"Kathleen C. Chaney",    Date(5,1,1949),   "605-245-3513", "KathleenCChaney@rhyta.com",         "316 Elsie Drive Fort Thompson, SD 57339",            1672},
        {"Manuel C. Johnson",     Date(23,2,1957),  "606-247-2659", "ManuelCJohnson@jourrapide.com",     "4146 May Street Sharpsburg, KY 40374",               9195},
        {"Carla A. Creagh",       Date(21,11,1988), "614-307-8974", "CarlaACreagh@dayrep.com",           "3106 Bates Brothers Road Columbus, OH 43215",       11271},
        {"Norma M. New",          Date(18,5,1988),  "857-492-8703", "NormaMNew@jourrapide.com",          "965 Metz Lane Woburn, MA 01801",                     9761},
        {"Roy D. Green",          Date(27,1,1983),  "308-340-5981", "RoyDGreen@jourrapide.com",          "401 Romrog Way Grand Island, NE 68801",             10771},
        {"Cristy J. Jensen",      Date(2,11,1935),  "440-626-9550", "CristyJJensen@jourrapide.com",      "2177 Harley Vincent Drive Cleveland, OH 44113",      5205},
        {"Nancy J. Fergerson",    Date(10,6,1993),  "219-987-8498", "NancyJFergerson@dayrep.com",        "3584 Jadewood Drive Demotte, IN 46310",              1276},
        {"Dave N. Rodriguez",     Date(21,1,1938),  "214-540-2499", "DaveNRodriguez@rhyta.com",          "1890 Poco Mas Drive Dallas, TX 75247",               9132},
        {"James E. Denning",      Date(4,5,1988),   "504-289-8640", "JamesEDenning@jourrapide.com",      "1444 Rose Avenue Metairie, LA 70001",                8176},
        {"Richard M. Thomas",     Date(13,2,1972),  "510-735-3359", "RichardMThomas@jourrapide.com",     "4454 Green Avenue Oakland, CA 94609",                7875},
        {"Lakisha R. Forrest",    Date(1,12,1973),  "334-830-1181", "LakishaRForrest@armyspy.com",       "3121 Quarry Drive Montgomery, AL 36117",             3088},
        {"Pamela H. Beauchamp",   Date(20,11,1959), "801-559-6347", "PamelaHBeauchamp@jourrapide.com",   "3239 Tori Lane Salt Lake City, UT 84104",            6588}
    };
}

int main() {
    DebtorManager manager(buildData());

    manager.task2();
    manager.task3();
    manager.task4();
    manager.task5();
    manager.task7();
    manager.task8();
    manager.task9();
    manager.task11();
    manager.task13();
    manager.task14();
    manager.task15();
    manager.task16();
    manager.task18();
    manager.task19();
    manager.task20();

    return 0;
}