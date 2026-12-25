// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090E0D0;
struct Object_14090E0D0
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E0D0
int sub_000000014090E0D0(void* pArg1)
{
    Object_14090E0D0* pLocal1 = (Object_14090E0D0*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 683), 0);
    return pLocal1->n00;
}
