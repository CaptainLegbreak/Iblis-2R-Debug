// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C913E0;
struct Object_142C913E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_00000001479BCFC8[];   // 0x00000001479BCFC8
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0

// 0x0000000142C913E0
void* sub_0000000142C913E0(Object_142C913E0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BCFC8;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    return pArg1;
}
