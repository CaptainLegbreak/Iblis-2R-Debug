// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A72E10;
struct Object_142A72E10_1;
struct Object_142A72E10_1
{
    char _unk0x00[0x8];
};
struct Object_142A72E10
{
    char _unk0x00[0x8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFC50(void*);   // 0x00000001411DFC50
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0

// 0x0000000142A72E10
void* sub_0000000142A72E10(Object_142A72E10_1* pArg1, Object_142A72E10_1* pArg2, Object_142A72E10* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)8, sub_00000001411DFC50(pArg3));
        sub_00000001412AECA0(pLocal1, pArg1);
    }
    return pArg3;
}
