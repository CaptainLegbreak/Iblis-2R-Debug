// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140844C10;
struct Object_140844C10
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B0];
    int n1B8;                               // 0x1B8
    unsigned char n1BC;                     // 0x1BC
};

extern char g_0000000145C997F8[];   // 0x0000000145C997F8
extern char g_0000000149E8E960[];   // 0x0000000149E8E960
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000140844C10
float sub_0000000140844C10(Object_140844C10* pArg1)
{
    pArg1->p00 = g_0000000145C997F8;
    if (pArg1->n1B8 != -1 && pArg1->n1BC)
        sub_0000000140557C60(g_0000000149E8E960, &pArg1->n1B8);
    return sub_00000001415B5CC0(pArg1);
}
