// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CB4550;
struct Object_140CB4550_1;
struct Object_140CB4550_1
{
    char _unk0x00[0xC];
};
struct Object_140CB4550
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void sub_0000000140CAB5A0(unsigned char, void*, void*);   // 0x0000000140CAB5A0
void* sub_0000000140CBEB00(void*);   // 0x0000000140CBEB00
void* sub_0000000140CBEDD0(void*);   // 0x0000000140CBEDD0
void sub_0000000140CBFB40(void*, void*);   // 0x0000000140CBFB40
void* sub_0000000140CBFC60(void*);   // 0x0000000140CBFC60

// 0x0000000140CB4550
void sub_0000000140CB4550(unsigned char nArg1, Object_140CB4550* pArg2, void* pArg3)
{
    sub_0000000140CBFB40(pArg3, sub_0000000140CBFC60(&pArg2->n90));
    void* pLocal1 = &pArg2->n90;
    Object_140CB4550_1* pLocal2 = (Object_140CB4550_1*)sub_0000000140CBEB00(pLocal1);
    for (Object_140CB4550_1* pLocal3 = (Object_140CB4550_1*)sub_0000000140CBEDD0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140CB4550_1* pLocal4 = pLocal2;
        sub_0000000140CAB5A0(nArg1, pLocal4, pArg3);
    }
}
