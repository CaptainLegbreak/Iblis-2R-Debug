// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6AB80;
struct Object_143C6AB80_1;
struct Object_143C6AB80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x107];
    unsigned char n178;                     // 0x178
};
struct Object_143C6AB80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x107];
    unsigned char n178;                     // 0x178
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000141575EB0(void*, void*);   // 0x0000000141575EB0
void sub_0000000143C6A9E0(void*, void*);   // 0x0000000143C6A9E0
void sub_0000000143C6AA60(void*, void*);   // 0x0000000143C6AA60
void sub_0000000143C6AB00(void*, void*);   // 0x0000000143C6AB00

// 0x0000000143C6AB80
void* sub_0000000143C6AB80(Object_143C6AB80* pArg1, Object_143C6AB80_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    Erase(&pArg1->n08, &pArg2->n08);
    sub_0000000143C6A9E0(&pArg1->n30, &pArg2->n30);
    sub_0000000143C6AB00(&pArg1->n60, &pArg2->n60);
    sub_0000000143C6AA60(&pArg1->n70, &pArg2->n70);
    sub_0000000141575EB0(&pArg1->n178, &pArg2->n178);
    return pArg1;
}
