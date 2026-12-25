// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140924CB0;
struct Object_140924CB0_1;
struct Object_140924CB0_2;
struct Object_140924CB0
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_140924CB0_1
{
    char _unk0x00[0x14E0];
    unsigned char n14E0;                // 0x14E0
};
struct Object_140924CB0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};

int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
void* sub_00000001409570B0(void*);   // 0x00000001409570B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140924CB0
int DATATBLS_GetCurrentLevelFromExp(unsigned char nArg1, int nArg2, unsigned int nArg3)
{
    nArg2 >= 0 && nArg2 < DataTablesGetNumPlayerClass(nArg1) || (_wassert(L"nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 606), 0);
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumPlayerClass(nArg1))
    {
        nArg2 = 0;
    }
    Object_140924CB0_2* pLocal1 = (Object_140924CB0_2*)(&((Object_140924CB0*)sub_00000001409570B0(&((Object_140924CB0_1*)DataTablesGetInstance(nArg1))->n14E0))->n24);
    int nLocal2 = DATATBLS_GetMaxLevel(nArg1, nArg2);
    unsigned int nLocal3 = ((int*)pLocal1)[nArg2];
    int nLocal4 = 0;
    for (; nArg3 >= nLocal3 && nLocal4 < nLocal2; ++nLocal4)
    {
        pLocal1 = (Object_140924CB0_2*)(&pLocal1->n24);
        nLocal3 = ((int*)pLocal1)[nArg2];
    }
    return nLocal4;
}
