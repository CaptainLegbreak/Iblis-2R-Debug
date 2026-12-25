// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9BA40;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void PLAYER_CheckHostilityCallback(void*, void*, void*);   // 0x0000000140BE40A0
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140BE25F0
int sub_0000000140BE25F0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg2))
    {
        return 0;
    }
    int nLocal1;
    memset(&nLocal1, 0, 16);
    nLocal1 = 0;
    void* pLocal2 = pArg2;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))PLAYER_CheckHostilityCallback, &nLocal1);
    return nLocal1;
}
