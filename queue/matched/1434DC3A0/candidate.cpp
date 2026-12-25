// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DBF90;
struct Object_1434DBF90_1;
struct Object_1434DC3A0;
struct Object_1434DC3A0_1;
struct Object_1434DC3A0_2;
struct Object_1434DC3A0_2
{
    char _unk0x00[0x28];
};
struct Object_1434DC3A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9F];
    Object_1434DC3A0_2 tF8;                 // 0xF8
};
struct Object_1434DC3A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9F];
    Object_1434DC3A0_2 tF8;                 // 0xF8
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001434DBF90(Object_1434DBF90*, Object_1434DBF90_1*);   // 0x00000001434DBF90
void* sub_00000001434DC1C0(void*, void*);   // 0x00000001434DC1C0

// 0x00000001434DC3A0
void* sub_00000001434DC3A0(Object_1434DC3A0* pArg1, Object_1434DC3A0_1* pArg2)
{
    sub_00000001434DC1C0(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    pArg1->n50 = pArg2->n50;
    pArg1->n54 = pArg2->n54;
    sub_00000001434DBF90((Object_1434DBF90*)(&pArg1->n58), (Object_1434DBF90_1*)(&pArg2->n58));
    pArg1->tF8 = pArg2->tF8;
    return pArg1;
}
