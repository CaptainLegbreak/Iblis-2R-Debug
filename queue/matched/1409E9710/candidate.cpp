// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E9710;
struct Object_1409E9710
{
    char _unk0x00[0xBC];
    unsigned char nBC;                  // 0xBC
    unsigned char nBD;                  // 0xBD
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9710
void PATH_SetNewDistance(void* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB42), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1409E9710* pLocal1 = (Object_1409E9710*)pArg1;
    int nLocal2;
    if (nArg2 < 77)
    {
        nLocal2 = nArg2;
    }
    else
    {
        nLocal2 = 77;
    }
    nArg2 = *(unsigned char*)((char*)&nLocal2 + 0);
    pLocal1->nBD = nArg2;
    pLocal1->nBC = nArg2;
}
