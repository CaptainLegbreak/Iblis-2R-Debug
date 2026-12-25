// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140384160;
struct Object_140735FF0_1;
struct Object_14096DA40;
struct Object_14096DA40_1;
struct Object_14096DA40_2;
struct Object_14096DA40_3;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14096DA40
{
    char _unk0x00[0x220];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x5F];
    void* p280;                         // 0x280
    char _unk0x288[0x10B8];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x51F];
    unsigned char n1860;                // 0x1860
};
struct Object_14096DA40_1
{
    void* _unk0x00[3];
};
struct Object_14096DA40_2
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_14096DA40_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x45];
    unsigned short n46;                 // 0x46
};

void* sub_0000000140735FD0(void*);   // 0x0000000140735FD0
void* sub_0000000140735FF0(Object_140735FF0_1*);   // 0x0000000140735FF0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948290(void*);   // 0x0000000140948290
void sub_000000014096E8C0(unsigned char, char*, int*, int, void*, int);   // 0x000000014096E8C0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void* sub_000000014097C210(void*, unsigned char, void*, void*);   // 0x000000014097C210
void sub_000000014098B5C0(void*, void*);   // 0x000000014098B5C0
unsigned short sub_0000000140F449C0(Object_140384160);   // 0x0000000140F449C0
// iblis: differs an object is passed by value
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x000000014096DA40
void DATATBLS_LoadRunesTxt(unsigned char nArg1, unsigned char nArg2)
{
    Object_14096DA40* pLocal1 = (Object_14096DA40*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 63, 0, nullptr},
        {"complete", 4, 0, 68, nullptr},
        {"disallowCraftingInLadder", 29, 1, 228, nullptr},
        {"disallowCraftingInNonLadder", 29, 2, 228, nullptr},
        {"firstLadderSeason", 3, 0, 64, nullptr},
        {"lastLadderSeason", 3, 0, 66, nullptr},
        {"itype1", 15, 0, 74, &pLocal1->n1340},
        {"itype2", 15, 0, 76, &pLocal1->n1340},
        {"itype3", 15, 0, 78, &pLocal1->n1340},
        {"itype4", 15, 0, 80, &pLocal1->n1340},
        {"itype5", 15, 0, 82, &pLocal1->n1340},
        {"itype6", 15, 0, 84, &pLocal1->n1340},
        {"etype1", 15, 0, 86, &pLocal1->n1340},
        {"etype2", 15, 0, 88, &pLocal1->n1340},
        {"etype3", 15, 0, 90, &pLocal1->n1340},
        {"rune1", 11, 0, 92, &pLocal1->n220},
        {"rune2", 11, 0, 96, &pLocal1->n220},
        {"rune3", 11, 0, 100, &pLocal1->n220},
        {"rune4", 11, 0, 104, &pLocal1->n220},
        {"rune5", 11, 0, 108, &pLocal1->n220},
        {"rune6", 11, 0, 112, &pLocal1->n220},
        {"t1code1", 28, 0, 116, (void*)sub_000000014096EAA0},
        {"t1param1", 28, 0, 120, (void*)sub_000000014096E8C0},
        {"t1min1", 2, 0, 124, nullptr},
        {"t1max1", 2, 0, 128, nullptr},
        {"t1code2", 28, 0, 132, (void*)sub_000000014096EAA0},
        {"t1param2", 28, 0, 136, (void*)sub_000000014096E8C0},
        {"t1min2", 2, 0, 140, nullptr},
        {"t1max2", 2, 0, 144, nullptr},
        {"t1code3", 28, 0, 148, (void*)sub_000000014096EAA0},
        {"t1param3", 28, 0, 152, (void*)sub_000000014096E8C0},
        {"t1min3", 2, 0, 156, nullptr},
        {"t1max3", 2, 0, 160, nullptr},
        {"t1code4", 28, 0, 164, (void*)sub_000000014096EAA0},
        {"t1param4", 28, 0, 168, (void*)sub_000000014096E8C0},
        {"t1min4", 2, 0, 172, nullptr},
        {"t1max4", 2, 0, 176, nullptr},
        {"t1code5", 28, 0, 180, (void*)sub_000000014096EAA0},
        {"t1param5", 28, 0, 184, (void*)sub_000000014096E8C0},
        {"t1min5", 2, 0, 188, nullptr},
        {"t1max5", 2, 0, 192, nullptr},
        {"t1code6", 28, 0, 196, (void*)sub_000000014096EAA0},
        {"t1param6", 28, 0, 200, (void*)sub_000000014096E8C0},
        {"t1min6", 2, 0, 204, nullptr},
        {"t1max6", 2, 0, 208, nullptr},
        {"t1code7", 28, 0, 212, (void*)sub_000000014096EAA0},
        {"t1param7", 28, 0, 216, (void*)sub_000000014096E8C0},
        {"t1min7", 2, 0, 220, nullptr},
        {"t1max7", 2, 0, 224, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p280 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x90C);
    Object_14096DA40_1 tLocal2;
    sub_000000014098B5C0(&pLocal1->n1860, sub_000000014097C210(&tLocal2, nArg1, nArg2 ? (void*)"runessrv" : (void*)"runes", aLocal3));
    sub_0000000140948290(&tLocal2);
    void* pLocal4 = &pLocal1->n1860;
    Object_14096DA40_2* pLocal5 = (Object_14096DA40_2*)sub_0000000140735FD0(pLocal4);
    void* pLocal6 = sub_0000000140735FF0((Object_140735FF0_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_14096DA40_2*)(&pLocal5->nE8))
    {
        Object_14096DA40_3* pLocal7 = (Object_14096DA40_3*)pLocal5;
        pLocal7->n46 = sub_0000000140F449C0(Object_140384160(&pLocal7->n00));
    }
}
