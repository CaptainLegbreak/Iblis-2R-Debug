// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143595860;
struct Object_143595860_1;
struct Object_143595860_2;
struct Object_143595860_3;
struct Object_143595860_3
{
    char _unk0x00[0x10];
};
struct Object_143595860_2
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143595860_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    Object_143595860_2 t20;                 // 0x20
    int n30;                                // 0x30
    Object_143595860_3 t34;                 // 0x34
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143595860
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    Object_143595860_2 t20;                 // 0x20
    int n30;                                // 0x30
    Object_143595860_3 t34;                 // 0x34
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
};
#pragma pack(pop)

void* sub_0000000143595810(void*, void*);   // 0x0000000143595810
void* sub_0000000143595950(void*, void*);   // 0x0000000143595950

// 0x0000000143595860
void* sub_0000000143595860(Object_143595860* pArg1, Object_143595860_1* pArg2)
{
    sub_0000000143595950(&pArg1->n00, &pArg2->n00);
    pArg1->t20 = pArg2->t20;
    pArg1->n30 = pArg2->n30;
    pArg1->t34 = pArg2->t34;
    pArg1->n44 = pArg2->n44;
    sub_0000000143595950(&pArg1->n48, &pArg2->n48);
    sub_0000000143595810(&pArg1->n68, &pArg2->n68);
    return pArg1;
}
