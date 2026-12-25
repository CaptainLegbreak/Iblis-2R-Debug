// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C630;
struct Object_14090C630
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_0000000140A2A010(void*);   // 0x0000000140A2A010
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C630
int RoomGetLevelID(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14090C630* pLocal1 = (Object_14090C630*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 855), 0);
    return sub_0000000140A2A010(pLocal1->p18);
}
