// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A4B7E0;
struct Object_144A4B7E0_1;
struct Object_144A4B7E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
};
struct Object_144A4B7E0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
};

void* sub_0000000144A4B220(void*, void*);   // 0x0000000144A4B220
void* sub_0000000144CB5440(void*, void*);   // 0x0000000144CB5440

// 0x0000000144A4B7E0
void* sub_0000000144A4B7E0(Object_144A4B7E0* pArg1, Object_144A4B7E0_1* pArg2)
{
    Object_144A4B7E0* pLocal1 = pArg1;
    sub_0000000144CB5440(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144A4B220(pLocal2, &pArg2->n30);
    pArg1->n58 = pArg2->n58;
    pArg1->n5C = pArg2->n5C;
    return pArg1;
}
