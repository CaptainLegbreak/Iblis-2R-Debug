// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140643420;
struct Object_140643420
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140476BB0(void*, void*);   // 0x0000000140476BB0
void* sub_0000000140644280(void*);   // 0x0000000140644280
void* sub_0000000140645430(void*, void*);   // 0x0000000140645430

// 0x0000000140643420
void* sub_0000000140643420(Object_140643420* pArg1, void* pArg2, void* pArg3)
{
    Object_140643420* pLocal1 = pArg1;
    sub_0000000140645430(pLocal1, sub_00000001403BE2C0(pArg2));
    void* pLocal2 = &pArg1->n28;
    sub_0000000140476BB0(pLocal2, sub_0000000140644280(pArg3));
    return pArg1;
}
