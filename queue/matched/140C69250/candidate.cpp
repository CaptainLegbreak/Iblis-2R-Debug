// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C69250;
struct Object_140C69250_1;
struct Object_140C69250_1
{
    char _unk0x00[0x1B98];
    void* ap1B98[1];                        // 0x1B98
};
struct Object_140C69250
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1B88];
    void* ap1B98[1];                        // 0x1B98
};

void sub_0000000140A70130(void*, void*);   // 0x0000000140A70130

// 0x0000000140C69250
void sub_0000000140C69250(Object_140C69250* pArg1, Object_140C69250_1* pArg2)
{
    void* pLocal1 = pArg1->ap1B98[4];
    void* pLocal2 = pArg1->ap1B98[3];
    bool bLocal3 = pLocal1 != pArg2->ap1B98[4];
    bool bLocal4 = pLocal2 != pArg2->ap1B98[3];
    if (pLocal2 && bLocal4)
        sub_0000000140A70130(pArg1->p08, pLocal2);
    if (pLocal1 && bLocal3)
        sub_0000000140A70130(pArg1->p08, pLocal1);
}
