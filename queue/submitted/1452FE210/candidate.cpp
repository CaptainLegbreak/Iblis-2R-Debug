// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452FE210;
struct Object_1452FE210
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493C8D40[];   // 0x00000001493C8D40
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145304130(void*);   // 0x0000000145304130

// 0x00000001452FE210
void* sub_00000001452FE210(Object_1452FE210* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493C8D40;
    void* pLocal1 = sub_0000000140335550((void*)5, &pArg1->n10);
    sub_0000000145304130(pLocal1);
    return pArg1;
}
