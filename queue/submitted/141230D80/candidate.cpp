// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141230D80;
struct Object_141230D80_1;
struct Object_141230D80_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141230D80
{
    char _unk0x00[0xC];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D4440(void*);   // 0x00000001413D4440
void* sub_00000001413F6160(void*, void*);   // 0x00000001413F6160

// 0x0000000141230D80
void sub_0000000141230D80(Object_141230D80_1* pArg1, int nArg2)
{
    Object_141230D80 tLocal1 = {};
    void* pLocal2 = &pArg1->n48;
    sub_00000001413F6160(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D4440(&pArg1->n48);
}
