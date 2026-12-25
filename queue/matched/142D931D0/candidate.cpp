// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D931D0;
struct Object_142D931D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014049A0C0(void*);   // 0x000000014049A0C0
void* sub_000000014049A0F0(void*);   // 0x000000014049A0F0
void sub_0000000142D90820(void*, void*, int);   // 0x0000000142D90820
void* sub_0000000142D93CB0(void*);   // 0x0000000142D93CB0

// 0x0000000142D931D0
void sub_0000000142D931D0(Object_142D931D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142D93CB0(&pArg1->n08);
    int nLocal2 = *(int*)sub_000000014049A0F0(pArg3);
    void* pLocal3 = sub_000000014049A0C0(pArg2);
    sub_0000000142D90820(pLocal1, pLocal3, nLocal2);
}
