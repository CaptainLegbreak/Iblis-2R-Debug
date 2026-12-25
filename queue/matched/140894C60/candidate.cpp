// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140894C60;
struct Object_140894C60
{
    void* p00;                              // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                     // 0x130
};

extern char g_0000000145C84178[];   // 0x0000000145C84178
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_0000000140894850(void*, void*, void*);   // 0x0000000140894850
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140894C60
void* sub_0000000140894C60(Object_140894C60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894850(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C84178;
    InlineString16(&pArg1->n108);
    sub_000000014041C410(&pArg1->n130);
    return pArg1;
}
