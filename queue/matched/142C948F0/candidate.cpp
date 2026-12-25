// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C948F0;
struct Object_142C948F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

extern char g_00000001479BD3E0[];   // 0x00000001479BD3E0
void* sub_0000000142C8DCF0(void*);   // 0x0000000142C8DCF0
// iblis: differs its result is used here
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C948F0
void* sub_0000000142C948F0(Object_142C948F0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD3E0;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    sub_0000000142C8DCF0(&pArg1->n20);
    return pArg1;
}
