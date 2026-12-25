// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BE910;
struct Object_1419BE910
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001419B4270(void*, int, int, void*);   // 0x00000001419B4270
void* sub_00000001419C0250(void*, void*);   // 0x00000001419C0250
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419BE910
void* sub_00000001419BE910(void* pArg1, Object_1419BE910* pArg2)
{
    int nLocal1;
    if (pArg2->n08 == 8)
        nLocal1 = 9;
    else if (pArg2->n08 == 10 || pArg2->n08 == 11)
        nLocal1 = 12;
    else
        nLocal1 = 14;
    void* pLocal2 = operator new(40);
    return sub_00000001419C0250(pArg1, pLocal2 ? sub_00000001419B4270(pLocal2, nLocal1, 0, pArg2) : nullptr);
}
