// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA10D0;
struct Object_142CA10D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
};

extern char g_00000001479BD2C0[];   // 0x00000001479BD2C0
void sub_0000000142C9DD40(void*);   // 0x0000000142C9DD40
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0

// 0x0000000142CA10D0
void sub_0000000142CA10D0(Object_142CA10D0* pArg1)
{
    pArg1->p00 = g_00000001479BD2C0;
    sub_0000000142C9DD40(&pArg1->n30);
    sub_0000000142C9FEA0(pArg1);
}
