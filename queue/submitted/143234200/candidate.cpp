// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143234200;
struct Object_143234200_1;
struct Object_143234200_2;
struct Object_143234200_3;
struct Object_143234200_3
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_143234200_2
{
    Object_143234200_3* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_143234200_1
{
    char _unk0x00[0x3A8];
    Object_143234200* p3A8;                 // 0x3A8
};
struct Object_143234200
{
    char _unk0x00[0x5E0];
    unsigned char n5E0;                     // 0x5E0
};

// 0x0000000143234200
int sub_0000000143234200(Object_143234200_1* pArg1, unsigned char* pArg2)
{
    int nLocal1 = 0;
    Object_143234200* pLocal2 = pArg1->p3A8;
    *pArg2 = 0;
    Object_143234200_2 tLocal3;
    if (pLocal2 && (tLocal3.p00 = (Object_143234200_3*)(&pLocal2->n5E0))->n84 != 0xFFFF)
        *pArg2 = 1;
    return nLocal1;
}
