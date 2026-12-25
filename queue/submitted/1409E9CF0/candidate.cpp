// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E9CF0;
struct Object_1409E9CF0
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9CF0
void sub_00000001409E9CF0(void* pArg1, int nArg2)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xBA9), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1409E9CF0* pLocal1 = (Object_1409E9CF0*)pArg1;
    int nLocal3;
    if (!nArg2)
    {
        int nLocal2 = pLocal1->n48 | 64;
        pLocal1->n48 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    int nLocal4 = pLocal1->n48 & 0xFFFFFFBF;
    pLocal1->n48 = nLocal4;
    nLocal3 = nLocal4;
}
