// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073C0F0;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
void* sub_0000000140534B80(void*);   // 0x0000000140534B80
void* sub_000000014073BC30(void*, void*, void*);   // 0x000000014073BC30
void* sub_000000014073C0F0(Object_14073C0F0*, Object_14073C0F0_2*, Object_14073C0F0_3*);   // 0x000000014073C0F0
void* sub_0000000140ADAC10(void*, void*);   // 0x0000000140ADAC10
void* sub_0000000140ADAC80(void*, void*);   // 0x0000000140ADAC80

// 0x0000000140ADA700
void* sub_0000000140ADA700(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140388C40(&pArg3, &pArg2);
    void* pLocal2 = sub_0000000140534B80(&pLocal1);
    void* pLocal3 = sub_000000014073BC30(pArg1, pLocal2, pArg2);
    void* pLocal4 = sub_0000000140ADAC80(&pArg2, &pArg3);
    void* pLocal5 = sub_0000000140ADAC10(&pArg2, &pArg3);
    void* pLocal6 = sub_000000014073C0F0((Object_14073C0F0*)(&pLocal3), (Object_14073C0F0_2*)(&pLocal4), (Object_14073C0F0_3*)(&pLocal5));
    return pLocal6;
}
