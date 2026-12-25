// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC6450;
struct Object_140FC6450_1;
struct Object_140FC6450_2;
struct Object_140FC6450_3;
struct Object_140FC6450_4;
struct Object_140FC6450_5;
struct Object_140FC6450_6;
struct Object_140FC6450_6
{
    void* _unk0x00[2];
};
struct Object_140FC6450_5
{
    void* _unk0x00[2];
};
struct Object_140FC6450_4
{
    void* _unk0x00[2];
};
struct Object_140FC6450_3
{
    void* _unk0x00[2];
};
struct Object_140FC6450_2
{
    void* p00;                              // 0x00
};
struct Object_140FC6450_1
{
    void* p00;                              // 0x00
};
struct Object_140FC6450
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x28F];
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x7];
    unsigned char n2F8;                     // 0x2F8
    char _unk0x2F9[0x10017];
    unsigned char n10310;                   // 0x10310
    char _unk0x10311[0x1001F];
    int n20330;                             // 0x20330
};

void* sub_0000000140FE7B80(void*);   // 0x0000000140FE7B80
void* sub_0000000140FE9570(void*, void*);   // 0x0000000140FE9570
bool sub_0000000140FF39F0(void*);   // 0x0000000140FF39F0
void sub_0000000140FF5EC0(void*);   // 0x0000000140FF5EC0

// 0x0000000140FC6450
void sub_0000000140FC6450(Object_140FC6450* pArg1)
{
    pArg1->n14 = 0;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    Object_140FC6450_1 tLocal1 = {};
    pArg1->p28 = tLocal1.p00;
    Object_140FC6450_2 tLocal2 = {};
    pArg1->p30 = tLocal2.p00;
    pArg1->p38 = nullptr;
    sub_0000000140FF5EC0(&pArg1->n40);
    sub_0000000140FF39F0(&pArg1->n60);
    pArg1->n2F0 = 0;
    Object_140FC6450_3 tLocal3;
    Object_140FC6450_4 tLocal4;
    tLocal4 = *(Object_140FC6450_4*)sub_0000000140FE7B80(&tLocal3);
    sub_0000000140FE9570(&pArg1->n2F8, &tLocal4);
    Object_140FC6450_5 tLocal5;
    Object_140FC6450_6 tLocal6;
    tLocal6 = *(Object_140FC6450_6*)sub_0000000140FE7B80(&tLocal5);
    sub_0000000140FE9570(&pArg1->n10310, &tLocal6);
    pArg1->n20330 = 0;
}
