// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABED00;
struct Object_140ABED00
{
    char _unk0x00[0x3C];
};

void* sub_0000000140ABBB30(void*, void*);   // 0x0000000140ABBB30
void* sub_0000000140ABCB80(void*);   // 0x0000000140ABCB80
void* sub_0000000140ABCF40(void*);   // 0x0000000140ABCF40
void* sub_0000000140ABED00(void*, Object_140ABED00*, Object_140ABED00*);   // 0x0000000140ABED00

// 0x0000000140AB77C0
void* sub_0000000140AB77C0(void** pArg1, Object_140ABED00* pArg2, Object_140ABED00* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCF40(&pArg4), ++pArg2)
    {
        Object_140ABED00 tLocal1;
        void* pLocal2 = sub_0000000140ABED00(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABBB30(sub_0000000140ABCB80(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
