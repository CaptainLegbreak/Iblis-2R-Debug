// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143379DD0;
struct Object_143379DD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
};

extern char g_00000001481AAC70[];   // 0x00000001481AAC70
void* sub_000000014327ECD0(void*, void*);   // 0x000000014327ECD0
void* sub_000000014337DD50(void*);   // 0x000000014337DD50
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000143379DD0
void* sub_0000000143379DD0(Object_143379DD0* pArg1, void* device)
{
    sub_000000014327ECD0(pArg1, device);
    pArg1->p00 = g_00000001481AAC70;
    pArg1->p20 = device;
    pArg1->p30 = nullptr;
    pArg1->n38 = 3;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    sub_000000014337DD50(&pArg1->n58);
    sub_000000014378F650(&pArg1->n28);
    return pArg1;
}
