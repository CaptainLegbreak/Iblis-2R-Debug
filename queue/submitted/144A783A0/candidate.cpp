// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A783A0;
struct Object_144A783A0_1;
struct Object_144A783A0_1
{
    void* _unk0x00[4];
};
struct Object_144A783A0
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_000000014047D9D0(void*, void*);   // 0x000000014047D9D0
void* sub_000000014055E020(void*);   // 0x000000014055E020
bool sub_0000000140646B90(void*);   // 0x0000000140646B90
void sub_0000000144A28650(int);   // 0x0000000144A28650

// 0x0000000144A783A0
void sub_0000000144A783A0(Object_144A783A0* pArg1)
{
    while (!sub_0000000140646B90(&pArg1->n1A8))
    {
        void* pLocal1 = &pArg1->n1A8;
        Object_144A783A0_1 tLocal2;
        int nLocal3 = *(int*)sub_000000014055E020(sub_000000014047D9D0(pLocal1, &tLocal2));
        sub_0000000144A28650(nLocal3);
    }
}
