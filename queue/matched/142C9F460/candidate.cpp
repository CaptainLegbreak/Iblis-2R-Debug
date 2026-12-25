// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F460;
struct Object_142C9F460
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};

extern char g_00000001479BD3E0[];   // 0x00000001479BD3E0
void sub_0000000142C9DD40(void*);   // 0x0000000142C9DD40
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0

// 0x0000000142C9F460
void sub_0000000142C9F460(Object_142C9F460* pArg1)
{
    pArg1->p00 = g_00000001479BD3E0;
    sub_0000000142C9DD40(&pArg1->n20);
    sub_0000000142C9FEA0(pArg1);
}
