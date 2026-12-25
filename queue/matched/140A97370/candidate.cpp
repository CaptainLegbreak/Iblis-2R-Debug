// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A97370;
struct Object_140A97370_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A97370
{
    char _unk0x00[0x1400];
    unsigned char n1400;                // 0x1400
    char _unk0x1401[0x3F];
    void* p1440;                        // 0x1440
    unsigned char n1448;                // 0x1448
};
struct Object_140A97370_1
{
    void* _unk0x00[4];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948210(void*);   // 0x0000000140948210
void* sub_0000000140AAD510(void*, unsigned char, void*, void*);   // 0x0000000140AAD510
void sub_0000000140ABC0D0(void*, void*);   // 0x0000000140ABC0D0
void sub_0000000140ACFB50(void*, void*);   // 0x0000000140ACFB50
void* sub_0000000140AD1ED0(void*);   // 0x0000000140AD1ED0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A97370
void DATATBLS_LoadMonUModTxt(unsigned char nArg1)
{
    Object_140A97370* pLocal1 = (Object_140A97370*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"uniquemod", 17, 0, 0, &pLocal1->p1440},
        {"version", 3, 0, 4, nullptr},
        {"enabled", 4, 0, 6, nullptr},
        {"xfer", 4, 0, 7, nullptr},
        {"champion", 4, 0, 8, nullptr},
        {"fpick", 4, 0, 9, nullptr},
        {"exclude1", 22, 0, 10, &pLocal1->n1400},
        {"exclude2", 22, 0, 12, &pLocal1->n1400},
        {"cpick", 3, 0, 14, nullptr},
        {"cpick (N)", 3, 0, 16, nullptr},
        {"cpick (H)", 3, 0, 18, nullptr},
        {"upick", 3, 0, 20, nullptr},
        {"upick (N)", 3, 0, 22, nullptr},
        {"upick (H)", 3, 0, 24, nullptr},
        {"constants", 2, 0, 28, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1440 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x693);
    Object_140A97370_1 tLocal2;
    sub_0000000140ABC0D0(&pLocal1->n1448, sub_0000000140AAD510(&tLocal2, nArg1, (void*)"monumod", aLocal3));
    sub_0000000140948210(&tLocal2);
    if (sub_0000000140AD1ED0(&pLocal1->n1448) > (void*)256)
    {
        DebugTrace("monumod.txt exceeded %d entries", 256);
        void* pLocal4 = &pLocal1->n1448;
        sub_0000000140ACFB50(pLocal4, (void*)256);
    }
}
