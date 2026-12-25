// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168E3E0;
struct Object_14168E3E0_1;
struct Object_14168E3E0_1
{
    void* _unk0x00[33];
};
struct Object_14168E3E0
{
    void* _unk0x00[3];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_000000014168CA60(void*, void*);   // 0x000000014168CA60
void* sub_000000014168CFE0(void*, void*, void*, unsigned char, void*, unsigned char);   // 0x000000014168CFE0

// 0x000000014168E3E0
void* sub_000000014168E3E0(void* pArg1, void* pArg2, void* pArg3, Object_14168E3E0_1* pArg4)
{
    bool bLocal1 = false;
    Object_14168E3E0 tLocal2;
    sub_0000000140384160(&tLocal2, pArg3);
    bLocal1 = sub_000000014168CA60(pArg1, &tLocal2) != nullptr;
    Object_14168E3E0_1 tLocal3;
    tLocal3 = *pArg4;
    sub_000000014168CFE0(pArg1, pArg2, pArg3, 1, &tLocal3, bLocal1);
    return pArg2;
}
