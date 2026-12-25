// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C0D0;
struct Object_14090C0D0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

void* sub_0000000140B398B0(unsigned char, void*, int, int, int*, int*);   // 0x0000000140B398B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C0D0
void* sub_000000014090C0D0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_14090C0D0* pLocal1 = (Object_14090C0D0*)pArg2;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 560), 0);
    return sub_0000000140B398B0(nArg1, pLocal1->p70, nArg3, nArg4, (int*)pArg5, (int*)pArg6);
}
