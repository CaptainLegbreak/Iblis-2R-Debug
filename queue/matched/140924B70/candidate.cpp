// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140949DB0;
struct Object_140924B70;
struct Object_140924B70
{
    char _unk0x00[0x14E0];
    unsigned char n14E0;                // 0x14E0
};

int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140949DB0(Object_140949DB0*, unsigned long long);   // 0x0000000140949DB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140924B70
int DATATBLS_GetLevelThreshold(unsigned char nArg1, int nArg2, int nArg3)
{
    nArg2 >= 0 && nArg2 < DataTablesGetNumPlayerClass(nArg1) || (_wassert(L"nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 582), 0);
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumPlayerClass(nArg1))
    {
        nArg2 = 0;
    }
    void* pLocal1 = &((Object_140924B70*)DataTablesGetInstance(nArg1))->n14E0;
    return ((int*)sub_0000000140949DB0((Object_140949DB0*)pLocal1, (long long)(nArg3 + 1)))[nArg2];
}
