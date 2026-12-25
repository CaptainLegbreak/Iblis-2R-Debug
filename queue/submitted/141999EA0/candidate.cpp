// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141999890;
struct Object_14199A070;
struct Object_141999890
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x2F];
    unsigned char n390;                     // 0x390
};

void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void sub_000000014197AD50(void*);   // 0x000000014197AD50
int sub_0000000141999890(Object_141999890*);   // 0x0000000141999890
void sub_000000014199A070(Object_14199A070*);   // 0x000000014199A070
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0

// 0x0000000141999EA0
void sub_0000000141999EA0(Object_141999890* pArg1)
{
    void* pLocal1 = &pArg1->n360;
    void** pLocal2 = (void**)sub_000000014047DDD0(pLocal1);
    for (void** pLocal3 = (void**)sub_000000014047E4C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        sub_00000001419FADD0(pLocal4);
    }
    if (!(unsigned char)sub_0000000141999890(pArg1))
    {
        pArg1->n390 = 1;
        sub_000000014197AD50(pArg1);
        return;
    }
    sub_000000014199A070((Object_14199A070*)pArg1);
}
