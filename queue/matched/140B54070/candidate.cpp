// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B56E40;
struct Object_140B56ED0;
struct Object_140B54070;
struct Object_140B54070_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B54070
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1557];
    unsigned char n1570;                // 0x1570
};
struct Object_140B54070_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947B70(void*);   // 0x0000000140947B70
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void sub_0000000140B56E40(unsigned char, char*, Object_140B56E40*, int, void*, int);   // 0x0000000140B56E40
void sub_0000000140B56ED0(unsigned char, char*, Object_140B56ED0*, int, void*, int);   // 0x0000000140B56ED0
void sub_0000000140B56F60(unsigned char, char*, int*, int, void*, int);   // 0x0000000140B56F60
void* sub_0000000140B58230(void*, unsigned char, void*, void*);   // 0x0000000140B58230
void sub_0000000140B58F20(void*, void*);   // 0x0000000140B58F20

// 0x0000000140B54070
void sub_0000000140B54070(unsigned char nArg1, unsigned char nArg2)
{
    Object_140B54070* pLocal1 = (Object_140B54070*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"enabled", 4, 0, 0, nullptr},
        {"firstLadderSeason", 3, 0, 16, nullptr},
        {"lastLadderSeason", 3, 0, 18, nullptr},
        {"min diff", 4, 0, 1, nullptr},
        {"op", 4, 0, 3, nullptr},
        {"param", 2, 0, 4, (void*)sub_0000000140B56F60},
        {"value", 2, 0, 8, nullptr},
        {"class", 13, 0, 2, &pLocal1->n18},
        {"numinputs", 4, 0, 12, nullptr},
        {"version", 3, 0, 14, nullptr},
        {"input 1", 26, 0, 0, (void*)sub_0000000140B56E40},
        {"input 2", 26, 0, 1, (void*)sub_0000000140B56E40},
        {"input 3", 26, 0, 2, (void*)sub_0000000140B56E40},
        {"input 4", 26, 0, 3, (void*)sub_0000000140B56E40},
        {"input 5", 26, 0, 4, (void*)sub_0000000140B56E40},
        {"input 6", 26, 0, 5, (void*)sub_0000000140B56E40},
        {"input 7", 26, 0, 6, (void*)sub_0000000140B56E40},
        {"output", 26, 0, 0, (void*)sub_0000000140B56ED0},
        {"lvl", 4, 0, 90, nullptr},
        {"plvl", 4, 0, 91, nullptr},
        {"ilvl", 4, 0, 92, nullptr},
        {"mod 1", 28, 0, 105, (void*)sub_000000014096EAA0},
        {"mod 1 chance", 4, 0, 115, nullptr},
        {"mod 1 param", 3, 0, 109, nullptr},
        {"mod 1 min", 3, 0, 111, nullptr},
        {"mod 1 max", 3, 0, 113, nullptr},
        {"mod 2", 28, 0, 117, (void*)sub_000000014096EAA0},
        {"mod 2 chance", 4, 0, 127, nullptr},
        {"mod 2 param", 3, 0, 121, nullptr},
        {"mod 2 min", 3, 0, 123, nullptr},
        {"mod 2 max", 3, 0, 125, nullptr},
        {"mod 3", 28, 0, 129, (void*)sub_000000014096EAA0},
        {"mod 3 chance", 4, 0, 139, nullptr},
        {"mod 3 param", 3, 0, 133, nullptr},
        {"mod 3 min", 3, 0, 135, nullptr},
        {"mod 3 max", 3, 0, 137, nullptr},
        {"mod 4", 28, 0, 141, (void*)sub_000000014096EAA0},
        {"mod 4 chance", 4, 0, 151, nullptr},
        {"mod 4 param", 3, 0, 145, nullptr},
        {"mod 4 min", 3, 0, 147, nullptr},
        {"mod 4 max", 3, 0, 149, nullptr},
        {"mod 5", 28, 0, 153, (void*)sub_000000014096EAA0},
        {"mod 5 chance", 4, 0, 163, nullptr},
        {"mod 5 param", 3, 0, 157, nullptr},
        {"mod 5 min", 3, 0, 159, nullptr},
        {"mod 5 max", 3, 0, 161, nullptr},
        {"output b", 26, 0, 1, (void*)sub_0000000140B56ED0},
        {"b lvl", 4, 0, 179, nullptr},
        {"b plvl", 4, 0, 180, nullptr},
        {"b ilvl", 4, 0, 181, nullptr},
        {"b mod 1", 28, 0, 194, (void*)sub_000000014096EAA0},
        {"b mod 1 chance", 4, 0, 204, nullptr},
        {"b mod 1 param", 3, 0, 198, nullptr},
        {"b mod 1 min", 3, 0, 200, nullptr},
        {"b mod 1 max", 3, 0, 202, nullptr},
        {"b mod 2", 28, 0, 206, (void*)sub_000000014096EAA0},
        {"b mod 2 chance", 4, 0, 216, nullptr},
        {"b mod 2 param", 3, 0, 210, nullptr},
        {"b mod 2 min", 3, 0, 212, nullptr},
        {"b mod 2 max", 3, 0, 214, nullptr},
        {"b mod 3", 28, 0, 218, (void*)sub_000000014096EAA0},
        {"b mod 3 chance", 4, 0, 228, nullptr},
        {"b mod 3 param", 3, 0, 222, nullptr},
        {"b mod 3 min", 3, 0, 224, nullptr},
        {"b mod 3 max", 3, 0, 226, nullptr},
        {"b mod 4", 28, 0, 230, (void*)sub_000000014096EAA0},
        {"b mod 4 chance", 4, 0, 240, nullptr},
        {"b mod 4 param", 3, 0, 234, nullptr},
        {"b mod 4 min", 3, 0, 236, nullptr},
        {"b mod 4 max", 3, 0, 238, nullptr},
        {"b mod 5", 28, 0, 242, (void*)sub_000000014096EAA0},
        {"b mod 5 chance", 4, 0, 252, nullptr},
        {"b mod 5 param", 3, 0, 246, nullptr},
        {"b mod 5 min", 3, 0, 248, nullptr},
        {"b mod 5 max", 3, 0, 250, nullptr},
        {"output c", 26, 0, 2, (void*)sub_0000000140B56ED0},
        {"c lvl", 4, 0, 268, nullptr},
        {"c plvl", 4, 0, 269, nullptr},
        {"c ilvl", 4, 0, 270, nullptr},
        {"c mod 1", 28, 0, 283, (void*)sub_000000014096EAA0},
        {"c mod 1 chance", 4, 0, 293, nullptr},
        {"c mod 1 param", 3, 0, 287, nullptr},
        {"c mod 1 min", 3, 0, 289, nullptr},
        {"c mod 1 max", 3, 0, 291, nullptr},
        {"c mod 2", 28, 0, 295, (void*)sub_000000014096EAA0},
        {"c mod 2 chance", 4, 0, 305, nullptr},
        {"c mod 2 param", 3, 0, 299, nullptr},
        {"c mod 2 min", 3, 0, 301, nullptr},
        {"c mod 2 max", 3, 0, 303, nullptr},
        {"c mod 3", 28, 0, 307, (void*)sub_000000014096EAA0},
        {"c mod 3 chance", 4, 0, 317, nullptr},
        {"c mod 3 param", 3, 0, 311, nullptr},
        {"c mod 3 min", 3, 0, 313, nullptr},
        {"c mod 3 max", 3, 0, 315, nullptr},
        {"c mod 4", 28, 0, 319, (void*)sub_000000014096EAA0},
        {"c mod 4 chance", 4, 0, 329, nullptr},
        {"c mod 4 param", 3, 0, 323, nullptr},
        {"c mod 4 min", 3, 0, 325, nullptr},
        {"c mod 4 max", 3, 0, 327, nullptr},
        {"c mod 5", 28, 0, 331, (void*)sub_000000014096EAA0},
        {"c mod 5 chance", 4, 0, 341, nullptr},
        {"c mod 5 param", 3, 0, 335, nullptr},
        {"c mod 5 min", 3, 0, 337, nullptr},
        {"c mod 5 max", 3, 0, 339, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B54070_1 tLocal2;
    sub_0000000140B58F20(&pLocal1->n1570, sub_0000000140B58230(&tLocal2, nArg1, nArg2 ? (void*)"cubeserver" : (void*)"cubemain", aLocal3));
    sub_0000000140947B70(&tLocal2);
}
