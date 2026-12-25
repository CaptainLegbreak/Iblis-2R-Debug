// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090D480;
struct Object_14090D480
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D480
int sub_000000014090D480(void* pArg1)
{
    Object_14090D480* pLocal1 = (Object_14090D480*)pArg1;
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x582), 0);
    return pLocal1->n14;
}
