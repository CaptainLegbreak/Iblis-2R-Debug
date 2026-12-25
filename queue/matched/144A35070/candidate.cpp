// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A35070;
struct Object_144A35070_1;
struct Object_144A35070_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    unsigned char n2D;                      // 0x2D
    char _unk0x2E[0x2];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    void* p88;                              // 0x88
};
struct Object_144A35070
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    unsigned char n2D;                      // 0x2D
    char _unk0x2E[0x2];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    void* p88;                              // 0x88
};

void* sub_0000000144A349F0(void*, void*);   // 0x0000000144A349F0
void* sub_0000000144A34A90(void*, void*);   // 0x0000000144A34A90
void* sub_0000000144A34B70(void*, void*);   // 0x0000000144A34B70

// 0x0000000144A35070
void* sub_0000000144A35070(Object_144A35070* pArg1, Object_144A35070_1* pArg2)
{
    Object_144A35070* pLocal1 = pArg1;
    sub_0000000144A34B70(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n2D = pArg2->n2D;
    void* pLocal2 = &pArg1->n30;
    sub_0000000144A34A90(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_0000000144A349F0(pLocal3, &pArg2->n58);
    pArg1->n80 = pArg2->n80;
    pArg1->p88 = pArg2->p88;
    return pArg1;
}
