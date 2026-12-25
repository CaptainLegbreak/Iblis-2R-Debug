// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442FD9F0;
struct Object_1442FD9F0_1;
struct Object_1442FD9F0_2;
struct Object_1442FD9F0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0xD];
    unsigned char n10;                  // 0x10
};
struct Object_1442FD9F0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1442FD9F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001442FDEC0(void*, int, void*);   // 0x00000001442FDEC0

// 0x00000001442FD9F0
void sub_00000001442FD9F0(Object_1442FD9F0_1* pArg1, int nArg2, Object_1442FD9F0_2* pArg3)
{
    short aLocal2[64];
    Object_1442FD9F0* pLocal1 = (Object_1442FD9F0*)(&aLocal2[0]);
    int nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        sub_00000001442FDEC0(pArg1, nArg2, pLocal1);
        pLocal1 = (Object_1442FD9F0*)(&pLocal1->n10);
        pArg1 = (Object_1442FD9F0_1*)(&pArg1->n02);
    }
    pLocal1 = (Object_1442FD9F0*)(&aLocal2[0]);
    nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        sub_00000001442FDEC0(pLocal1, 8, pArg3);
        pArg3 = (Object_1442FD9F0_2*)(&pArg3->n10);
        pLocal1 = (Object_1442FD9F0*)(&pLocal1->n02);
    }
}
