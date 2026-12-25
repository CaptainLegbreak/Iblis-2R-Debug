// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452480E0;
struct Object_1452480E0_1;
struct Object_1452480E0_2;
struct Object_1452480E0_3;
struct Object_1452480E0_3
{
    char _unk0x00[0x10];
};
struct Object_1452480E0_2
{
    char _unk0x00[0x20];
};
struct Object_1452480E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_1452480E0_2 t20;                 // 0x20
    int n40;                                // 0x40
    short n44;                              // 0x44
    char _unk0x46[0x2];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    Object_1452480E0_3 t58;                 // 0x58
};
struct Object_1452480E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_1452480E0_2 t20;                 // 0x20
    int n40;                                // 0x40
    short n44;                              // 0x44
    char _unk0x46[0x2];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    Object_1452480E0_3 t58;                 // 0x58
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x00000001452480E0
void* sub_00000001452480E0(Object_1452480E0* pArg1, Object_1452480E0_1* pArg2)
{
    Object_1452480E0* pLocal1 = pArg1;
    sub_000000014524C820(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->t20 = pArg2->t20;
    pArg1->n40 = pArg2->n40;
    pArg1->n44 = pArg2->n44;
    void* pLocal2 = &pArg1->n48;
    sub_000000014524C390(pLocal2, &pArg2->n48);
    pArg1->t58 = pArg2->t58;
    return pArg1;
}
