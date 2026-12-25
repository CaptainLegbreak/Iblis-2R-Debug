// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406747C0;
struct Object_1406747C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

extern char g_0000000145C6B140[];   // 0x0000000145C6B140
void* sub_0000000140676550(void*);   // 0x0000000140676550
void* sub_00000001406766D0(void*);   // 0x00000001406766D0

// 0x00000001406747C0
void* sub_00000001406747C0(Object_1406747C0* pArg1)
{
    pArg1->p00 = g_0000000145C6B140;
    sub_0000000140676550(&pArg1->n08);
    sub_00000001406766D0(&pArg1->n28);
    return pArg1;
}
