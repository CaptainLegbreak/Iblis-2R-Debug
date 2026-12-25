// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141458D50;
struct Object_141458DF0;
struct Object_141458DF0_1;
struct Object_141458DF0_1
{
    char _unk0x00[0xC];
};
struct Object_141458DF0
{
    char _unk0x00[0xC];
};
struct Object_141458D50
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060B160(void*);   // 0x000000014060B160
void sub_0000000141455E90(void*, void*);   // 0x0000000141455E90
void sub_0000000141458D50(Object_141458D50*);   // 0x0000000141458D50

// 0x0000000141458DF0
void sub_0000000141458DF0(Object_141458D50* pArg1, Object_141458D50* pArg2)
{
    Object_141458D50* pLocal1 = pArg1;
    Object_141458D50* pLocal2 = pArg2;
    if (pArg1->n0C && pArg2->n0C)
    {
        sub_0000000141455E90(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n0C)
    {
        Object_141458DF0* pLocal3 = (Object_141458DF0*)sub_0000000140335550((void*)12, pLocal2);
        *pLocal3 = *(Object_141458DF0*)sub_000000014060B160(pLocal1);
        pArg2->n0C = 1;
        sub_0000000141458D50(pArg1);
        return;
    }
    if (pArg2->n0C)
    {
        Object_141458DF0_1* pLocal4 = (Object_141458DF0_1*)sub_0000000140335550((void*)12, pLocal1);
        *pLocal4 = *(Object_141458DF0_1*)sub_000000014060B160(pLocal2);
        pArg1->n0C = 1;
        sub_0000000141458D50(pArg2);
    }
}
