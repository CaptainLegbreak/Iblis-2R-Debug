// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14521C3A0;
struct Object_14521C3A0
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
void* sub_00000001403620A0(void*, void*);   // 0x00000001403620A0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_000000014521C720(void*);   // 0x000000014521C720

// 0x000000014521C3A0
void* sub_000000014521C3A0(Object_14521C3A0* pArg1, void* pArg2)
{
    sub_000000014521C720(pArg1);
    if (pArg1->p90 == sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p90 = pLocal1 ? InlineString16(pLocal1) : nullptr;
    }
    void* pLocal2 = pArg1->p90;
    return sub_00000001403620A0(pLocal2, pArg2);
}
