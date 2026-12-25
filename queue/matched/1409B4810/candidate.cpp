// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409B4810;
struct Object_1409B4810_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B4810
{
    char _unk0x00[0x1890];
    unsigned char n1890;                // 0x1890
};
struct Object_1409B4810_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409483D0(void*);   // 0x00000001409483D0
void* sub_00000001409BCB80(void*, unsigned char, void*, void*);   // 0x00000001409BCB80
void sub_00000001409C4BC0(void*, void*);   // 0x00000001409C4BC0

// 0x00000001409B4810
void sub_00000001409B4810(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Name", 1, 39, 0, nullptr},
        {"Id", 2, 0, 44, nullptr},
        {"SelectX", 2, 0, 48, nullptr},
        {"SelectY", 2, 0, 52, nullptr},
        {"SelectDX", 2, 0, 56, nullptr},
        {"SelectDY", 2, 0, 60, nullptr},
        {"ExitWalkX", 2, 0, 64, nullptr},
        {"ExitWalkY", 2, 0, 68, nullptr},
        {"OffsetX", 2, 0, 72, nullptr},
        {"OffsetY", 2, 0, 76, nullptr},
        {"LitVersion", 2, 0, 80, nullptr},
        {"Tiles", 2, 0, 84, nullptr},
        {"NoInteract", 2, 0, 88, nullptr},
        {"Direction", 1, 1, 92, nullptr},
        {"UniqueId", 2, 0, 40, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B4810* pLocal1 = (Object_1409B4810*)DataTablesGetInstance(nArg1);
    Object_1409B4810_1 tLocal2;
    sub_00000001409C4BC0(&pLocal1->n1890, sub_00000001409BCB80(&tLocal2, nArg1, (void*)"LvlWarp", aLocal3));
    sub_00000001409483D0(&tLocal2);
}
