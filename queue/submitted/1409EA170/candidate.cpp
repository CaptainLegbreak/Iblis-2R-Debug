// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EA170;
struct Object_1409EA170
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EA170
void sub_00000001409EA170(void* pArg1, int nArg2)
{
    Object_1409EA170* pLocal1 = (Object_1409EA170*)pArg1;
    nArg2 >= 0 && nArg2 <= 255 || (_wassert(L"nDist >= 0 && nDist <= 255", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xBE8), 0);
    pLocal1->nC0 = *(unsigned char*)&nArg2;
}
