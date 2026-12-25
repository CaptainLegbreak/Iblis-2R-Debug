// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409CCA60_1;
struct Object_1409B3580;
struct Object_1409B3580_1;
struct Object_1409B3580_2;
struct Object_1409B3580_3;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B3580
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
};
struct Object_1409B3580_1
{
    void* _unk0x00[4];
};
struct Object_1409B3580_2
{
    char _unk0x00[0x781];
    unsigned char n781;                 // 0x781
};
struct Object_1409B3580_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3B];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947C30(void*);   // 0x0000000140947C30
void sub_00000001409B6450(void*, void*);   // 0x00000001409B6450
void* sub_00000001409BBBA0(void*, unsigned char, void*, void*);   // 0x00000001409BBBA0
void sub_00000001409C4980(void*, void*);   // 0x00000001409C4980
void* sub_00000001409CC1A0(void*);   // 0x00000001409CC1A0
void* sub_00000001409CCA60(Object_1409CCA60_1*);   // 0x00000001409CCA60

// 0x00000001409B3580
void DATATBLS_LoadLevelTypesTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"File 1", 1, 59, 0, nullptr},
        {"File 2", 1, 59, 60, nullptr},
        {"File 3", 1, 59, 120, nullptr},
        {"File 4", 1, 59, 180, nullptr},
        {"File 5", 1, 59, 240, nullptr},
        {"File 6", 1, 59, 300, nullptr},
        {"File 7", 1, 59, 360, nullptr},
        {"File 8", 1, 59, 420, nullptr},
        {"File 9", 1, 59, 480, nullptr},
        {"File 10", 1, 59, 540, nullptr},
        {"File 11", 1, 59, 600, nullptr},
        {"File 12", 1, 59, 660, nullptr},
        {"File 13", 1, 59, 720, nullptr},
        {"File 14", 1, 59, 780, nullptr},
        {"File 15", 1, 59, 840, nullptr},
        {"File 16", 1, 59, 900, nullptr},
        {"File 17", 1, 59, 960, nullptr},
        {"File 18", 1, 59, 1020, nullptr},
        {"File 19", 1, 59, 0x438, nullptr},
        {"File 20", 1, 59, 0x474, nullptr},
        {"File 21", 1, 59, 0x4B0, nullptr},
        {"File 22", 1, 59, 0x4EC, nullptr},
        {"File 23", 1, 59, 0x528, nullptr},
        {"File 24", 1, 59, 0x564, nullptr},
        {"File 25", 1, 59, 0x5A0, nullptr},
        {"File 26", 1, 59, 0x5DC, nullptr},
        {"File 27", 1, 59, 0x618, nullptr},
        {"File 28", 1, 59, 0x654, nullptr},
        {"File 29", 1, 59, 0x690, nullptr},
        {"File 30", 1, 59, 0x6CC, nullptr},
        {"File 31", 1, 59, 0x708, nullptr},
        {"File 32", 1, 59, 0x744, nullptr},
        {"Act", 4, 0, 0x780, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B3580* pLocal1 = (Object_1409B3580*)DataTablesGetInstance(nArg1);
    Object_1409B3580_1 tLocal2;
    sub_00000001409C4980(&pLocal1->n1878, sub_00000001409BBBA0(&tLocal2, nArg1, (void*)"LvlTypes", aLocal3));
    sub_0000000140947C30(&tLocal2);
    void* pLocal4 = &pLocal1->n1878;
    Object_1409B3580_2* pLocal5 = (Object_1409B3580_2*)sub_00000001409CC1A0(pLocal4);
    void* pLocal6 = sub_00000001409CCA60((Object_1409CCA60_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1409B3580_2*)(&pLocal5->n781))
    {
        void* pLocal7 = pLocal5;
        int nLocal8 = 0;
        for (; nLocal8 < 32; ++nLocal8)
        {
            sub_00000001409B6450((void*)"data\\global\\tiles", &((Object_1409B3580_3*)pLocal7)[nLocal8].n00);
        }
    }
}
