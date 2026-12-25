// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C590;
struct Object_14090C590
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C590
int sub_000000014090C590(void* pArg1)
{
    Object_14090C590* pLocal1 = (Object_14090C590*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x643), 0);
    return pLocal1->n10;
}
