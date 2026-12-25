// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0A750;
struct Object_140A0A750
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A0A750
int sub_0000000140A0A750(void* pArg1)
{
    Object_140A0A750* pLocal1 = (Object_140A0A750*)sub_000000014090D9B0(pArg1);
    pLocal1 || (_wassert(L"ptEnv", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 720), 0);
    return pLocal1->n2C;
}
