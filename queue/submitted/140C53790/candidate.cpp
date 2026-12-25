// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct MissileParams;
struct UNIT;

void sub_0000000140C50AC0(void*);   // 0x0000000140C50AC0
bool sub_0000000140C50F10(void*);   // 0x0000000140C50F10
void sub_0000000140C52B40(void*, void*);   // 0x0000000140C52B40
void sub_0000000140C52FC0(void*, void*);   // 0x0000000140C52FC0
// iblis: differs this caller does not show the class behind the pointer
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140C53790
void sub_0000000140C53790(void* pArg1, D2GameStrc* pArg2, MissileParams* pArg3, void* pArg4)
{
    UNIT* pLocal1 = sub_0000000140DDB8E0(pArg2, pArg3);
    if (pLocal1)
    {
        if (sub_0000000140C50F10(pArg4))
            sub_0000000140C52B40(pArg4, pLocal1);
        sub_0000000140C52FC0(pArg1, pLocal1);
    }
    sub_0000000140C50AC0(pArg4);
}
