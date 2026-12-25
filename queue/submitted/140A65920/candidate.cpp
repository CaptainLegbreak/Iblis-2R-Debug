// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A65920;
struct Object_140A65920
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A65920
int sub_0000000140A65920(Object_140A65920* pArg1)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x647), 0);
    if (!pArg1)
    {
        return 0;
    }
    return pArg1->n48 & 8;
}
