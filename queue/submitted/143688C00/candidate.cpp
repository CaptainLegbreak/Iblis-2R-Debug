// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143688C00;
struct Object_143688C00_1;
struct Object_143688C00_2;
struct Object_143688C00_3;
struct Object_1436A8500;
struct Object_1436B7200;
struct Object_1436B7230;
struct Object_1436B9EC0;
struct Object_143688C00_3
{
    char _unk0x00[0x10];
};
struct Object_143688C00_2
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_143688C00_1
{
    char _unk0x00[0x3B2];
    unsigned char n3B2;                     // 0x3B2
    char _unk0x3B3[0x35];
    Object_143688C00_2* p3E8;               // 0x3E8
};
struct Object_143688C00
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    Object_143688C00_3 t38;                 // 0x38
    Object_143688C00_3 t48;                 // 0x48
    char _unk0x58[0x80];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x2];
    unsigned char nDB;                      // 0xDB
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};
struct Object_1436B9EC0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x9EE];
    unsigned char nADF;                     // 0xADF
    char _unk0xAE0[0x708];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x8B];
    unsigned char n1277;                    // 0x1277
    unsigned char n1278;                    // 0x1278
    char _unk0x1279[0x3];
    unsigned char n127C;                    // 0x127C
};

int sub_0000000143672CE0(void*);   // 0x0000000143672CE0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void sub_00000001436B7200(Object_1436B7200*, void*);   // 0x00000001436B7200
void sub_00000001436B7230(Object_1436B7230*, void*);   // 0x00000001436B7230
void* sub_00000001436B9EC0(Object_1436B9EC0*);   // 0x00000001436B9EC0

// 0x0000000143688C00
int sub_0000000143688C00(Object_1436B9EC0* pArg1, Object_143688C00_1* pArg2)
{
    Object_143688C00* pLocal1 = (Object_143688C00*)(&pArg1->nF0);
    int nLocal2 = sub_0000000143672CE0(pArg1);
    if (nLocal2 != 0)
        return nLocal2;
    if (pArg2)
    {
        pArg2->n3B2 = 0;
        if (pArg1->n1277 && !(pArg2->p3E8->n84 & 0x1000))
            pArg1->n1277 = 0;
    }
    pArg1->n127C = 0;
    pArg1->n1278 = 0;
    if (pArg1->nADF)
        pArg1->n11E8 = 5;
    Object_1436A8500 tLocal3;
    pLocal1->t38 = *(Object_143688C00_3*)sub_00000001436A8500(&tLocal3);
    pLocal1->t48 = pLocal1->t38;
    pLocal1->nD8 = 1;
    pLocal1->p10 = nullptr;
    pLocal1->nDB = 0;
    sub_00000001436B9EC0(pArg1);
    sub_00000001436B7230((Object_1436B7230*)pArg1, nullptr);
    sub_00000001436B7200((Object_1436B7200*)pArg1, nullptr);
    return 0;
}
