// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090D8B0;
struct Object_14090D8B0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D8B0
void* sub_000000014090D8B0(void* pArg1)
{
    Object_14090D8B0* pLocal1 = (Object_14090D8B0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 662), 0);
    return &pLocal1->nB0;
}
