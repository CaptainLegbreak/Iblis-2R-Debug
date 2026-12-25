// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE8DE0;
struct Object_144AE8DE0_1;
struct Object_144AE8DE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    int n54;                                // 0x54
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};
struct Object_144AE8DE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    int n54;                                // 0x54
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x0000000144AE8DE0
void* sub_0000000144AE8DE0(Object_144AE8DE0* pArg1, Object_144AE8DE0_1* pArg2)
{
    String_000000014005D040(&pArg1->n00, &pArg2->n00);
    String_000000014005D040(&pArg1->n28, &pArg2->n28);
    pArg1->n50 = pArg2->n50;
    pArg1->n54 = pArg2->n54;
    pArg1->p58 = pArg2->p58;
    pArg1->p60 = pArg2->p60;
    pArg1->p68 = pArg2->p68;
    pArg1->p70 = pArg2->p70;
    return pArg1;
}
