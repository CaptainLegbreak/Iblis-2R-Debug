// The code of 0x00000001404B3910 with other addresses and constants; the names are placeholders.
struct Object_1404B37B0;
struct Object_1404B37B0
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B37B0
void sub_00000001404B37B0(void* pArg1, int nArg2)
{
    Object_1404B37B0* pLocal1 = (Object_1404B37B0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDA8), 0);
    pLocal1->nBC = nArg2;
}
