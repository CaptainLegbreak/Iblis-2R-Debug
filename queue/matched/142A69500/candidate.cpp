// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A69500;
struct Object_142A69500_1;
struct Object_142A69500_1
{
    char _unk0x00[0x88];
};
struct Object_142A69500
{
    char _unk0x00[0x8];
    Object_142A69500_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014066D210(void*);   // 0x000000014066D210
void sub_0000000142A7CDC0(void*, void*, void*);   // 0x0000000142A7CDC0
void* sub_0000000142A882F0(void*);   // 0x0000000142A882F0

// 0x0000000142A69500
void sub_0000000142A69500(Object_142A69500* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142A882F0(pArg2);
    void* pLocal2 = sub_000000014066D210(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000142A7CDC0(pLocal3, pLocal2, pLocal1);
    ++pArg1->p08;
}
