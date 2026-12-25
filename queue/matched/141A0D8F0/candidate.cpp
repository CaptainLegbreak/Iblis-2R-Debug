// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_141A0D8F0;
struct Object_141A0D8F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    void* p40;                              // 0x40
    char _unk0x48[0x4114];
    short n415C;                            // 0x415C
    short n415E;                            // 0x415E
    unsigned char n4160;                    // 0x4160
};

extern char g_000000014601B5D8[];   // 0x000000014601B5D8
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void* sub_0000000140345480(void*);   // 0x0000000140345480
void* sub_0000000141A0D860(void*);   // 0x0000000141A0D860

// 0x0000000141A0D8F0
void* sub_0000000141A0D8F0(Object_141A0D8F0* pArg1)
{
    sub_0000000140345480(pArg1);
    pArg1->p00 = g_000000014601B5D8;
    sub_0000000140345410((Obj14008A280*)(&pArg1->n08));
    pArg1->p40 = nullptr;
    pArg1->n415C = 0;
    pArg1->n415E = 0;
    sub_0000000141A0D860(&pArg1->n4160);
    return pArg1;
}
