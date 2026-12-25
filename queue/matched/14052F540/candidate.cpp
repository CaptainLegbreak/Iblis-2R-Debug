// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052F540;
struct Object_14052F540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void* sub_000000014052F180(void*);   // 0x000000014052F180

// 0x000000014052F540
void* sub_000000014052F540(Object_14052F540* pArg1)
{
    sub_000000014052F180(&pArg1->n00);
    pArg1->p18 = nullptr;
    pArg1->n20 = 1000;
    pArg1->n24 = 120;
    return pArg1;
}
