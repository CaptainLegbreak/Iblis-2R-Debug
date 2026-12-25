// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14391B430;
struct Object_14391B430_1;
struct Object_14391B430_2;
struct Object_14391B430_3;
struct Object_14391B430_4;
struct Object_14391B430
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14391B430_1
{
    void* p00;                          // 0x00
};
struct Object_14391B430_2
{
    void* p00;                          // 0x00
};
struct Object_14391B430_3
{
    void* p00;                          // 0x00
};
struct Object_14391B430_4
{
    void* _unk0x00[4];
};

void* sub_000000014391D2A0(void*);   // 0x000000014391D2A0
void* sub_0000000143920460(void*, void*);   // 0x0000000143920460

// 0x000000014391B430
void sub_000000014391B430(void* pArg1, unsigned long long nArg2)
{
    Object_14391B430* pLocal1 = (Object_14391B430*)pArg1;
    Object_14391B430_1* pLocal2 = (Object_14391B430_1*)(&pLocal1->n08);
    Object_14391B430_2* pLocal3 = (Object_14391B430_2*)(&pLocal1->n10);
    Object_14391B430_3* pLocal4 = (Object_14391B430_3*)(&pLocal1->n18);
    void* pLocal5 = sub_0000000143920460(sub_000000014391D2A0(pArg1), (void*)nArg2);
    pLocal2->p00 = pLocal5;
    pLocal3->p00 = pLocal5;
    pLocal4->p00 = &((Object_14391B430_4*)pLocal5)[nArg2];
}
