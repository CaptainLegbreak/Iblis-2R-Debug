// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090DB40;
struct Object_14090DB40
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090DB40
void sub_000000014090DB40(void* pArg1)
{
    Object_14090DB40* pLocal1 = (Object_14090DB40*)pArg1;
    if (!pArg1)
    {
        return;
    }
    pLocal1->n44 > 0 || (_wassert(L"ptRoom->nPlayerUnits > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 652), 0);
    --pLocal1->n44;
}
