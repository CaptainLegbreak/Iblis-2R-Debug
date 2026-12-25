// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFFD70;
struct Object_142EFFD70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142F014C0(void*);   // 0x0000000142F014C0
void* sub_0000000142F01540(void*);   // 0x0000000142F01540

// 0x0000000142EFFD70
void* sub_0000000142EFFD70(Object_142EFFD70* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    sub_0000000142F014C0(&pArg1->n10);
    pArg1->n20 = 0;
    VectorConstructorIterator(&pArg1->n28, 16, 3, (void(*)(void*))sub_0000000142F01540);
    pArg1->n58 = 2;
    pArg1->n5C = 0;
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    return pArg1;
}
