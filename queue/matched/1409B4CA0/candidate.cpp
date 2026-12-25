// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409B4CA0;
struct Object_1409B4CA0_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B4CA0
{
    char _unk0x00[0x18C0];
    unsigned char n18C0;                // 0x18C0
};
struct Object_1409B4CA0_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947C50(void*);   // 0x0000000140947C50
void* sub_00000001409BBE50(void*, unsigned char, void*, void*);   // 0x00000001409BBE50
void sub_00000001409C49E0(void*, void*);   // 0x00000001409C49E0

// 0x00000001409B4CA0
void DATATBLS_LoadLvlMazeTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Level", 2, 0, 0, nullptr},
        {"Rooms", 2, 0, 4, nullptr},
        {"Rooms(N)", 2, 0, 8, nullptr},
        {"Rooms(H)", 2, 0, 12, nullptr},
        {"SizeX", 2, 0, 16, nullptr},
        {"SizeY", 2, 0, 20, nullptr},
        {"Merge", 2, 0, 24, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B4CA0* pLocal1 = (Object_1409B4CA0*)DataTablesGetInstance(nArg1);
    Object_1409B4CA0_1 tLocal2;
    sub_00000001409C49E0(&pLocal1->n18C0, sub_00000001409BBE50(&tLocal2, nArg1, (void*)"LvlMaze", aLocal3));
    sub_0000000140947C50(&tLocal2);
}
