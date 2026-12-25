// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A696B0;
struct Object_142A696B0_1;
struct Object_142A696B0_1
{
    char _unk0x00[0xB4];
};
struct Object_142A696B0
{
    char _unk0x00[0x8];
    Object_142A696B0_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001411D6040(void*);   // 0x00000001411D6040
void sub_0000000142A7CF40(void*, void*, void*);   // 0x0000000142A7CF40
void* sub_0000000142A88320(void*);   // 0x0000000142A88320

// 0x0000000142A696B0
void sub_0000000142A696B0(Object_142A696B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142A88320(pArg2);
    void* pLocal2 = sub_00000001411D6040(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000142A7CF40(pLocal3, pLocal2, pLocal1);
    ++pArg1->p08;
}
