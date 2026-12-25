// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AFD10_3;
struct Object_1444AFDD0;
struct Object_1444AFDD0_4;
struct Object_1444B7440;
struct Object_1444B7440_1;
struct Object_1444B7440_2;
struct Object_1444B7440
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
};
struct Object_1444B7440_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
};
struct Object_1444B7440_2
{
    Object_1444B7440_1* p00;            // 0x00
};

void sub_00000001444AF300(void*, void*, void*, int, int, int, unsigned char, void*);   // 0x00000001444AF300
void sub_00000001444AFDD0(Object_1444AFDD0*, Object_1444AFDD0_4*, Object_1444AFD10_3*, int, int, unsigned char);   // 0x00000001444AFDD0
void sub_00000001444B5260(void*, void*);   // 0x00000001444B5260
void sub_00000001444B6DE0(void*, void*, void*, int, int, int);   // 0x00000001444B6DE0

// 0x00000001444B7440
void sub_00000001444B7440(Object_1444B7440* pArg1, void* pArg2, void* pArg3, Object_1444B7440_2* pArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, void* pArg9)
{
    void* pLocal1 = pArg2;
    sub_00000001444AFDD0((Object_1444AFDD0*)pArg1, (Object_1444AFDD0_4*)pArg3, (Object_1444AFD10_3*)pLocal1, nArg5, nArg6, nArg8);
    sub_00000001444B6DE0(pArg1, pArg2, pArg9, nArg5, nArg6, nArg8);
    sub_00000001444AF300(pArg1, pArg2, pArg4, nArg7, nArg5, nArg6, nArg8, pArg9);
    sub_00000001444B5260(&pArg1->n28E10, pArg2);
    pArg4->p00->n08 = 127;
    pArg4->p00 = (Object_1444B7440_1*)(&pArg4->p00->n10);
}
