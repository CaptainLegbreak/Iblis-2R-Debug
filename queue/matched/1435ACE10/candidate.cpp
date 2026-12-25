// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AE380;
struct Object_1435F2630_1;
struct Object_1435F54C0;
struct Object_143612CF0_2;
struct Object_143612CF0_3;
struct Object_1435ACE10;
struct Object_1435ACE10_1;
struct Object_1435ACE10_2;
struct Object_1435ACE10_3;
struct Object_1435ACE10_4;
struct Object_1435ACE10
{
    unsigned char n00;                  // 0x00
};
struct Object_1435ACE10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xBF];
    void* pD0;                          // 0xD0
};
struct Object_1435ACE10_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1435ACE10_3
{
    long long _unk0x00[2];
};
struct Object_1435ACE10_4
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
};

unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void sub_00000001435AD970(void*, void*, void*);   // 0x00000001435AD970
Object_1435ACE10_3 sub_00000001435AE380(Object_1435AE380*);   // 0x00000001435AE380
// iblis: differs it hands back a struct
bool sub_00000001435AE7B0(void*, void*);   // 0x00000001435AE7B0
void* sub_00000001435AEB00(void*);   // 0x00000001435AEB00
void sub_00000001435AEB80(void*, void*);   // 0x00000001435AEB80
int sub_00000001435F2630(Object_1435F54C0*, Object_143612CF0_2*, Object_143612CF0_3*, void*, Object_1435F2630_1*, void*, void*, int);   // 0x00000001435F2630

// 0x00000001435ACE10
unsigned char sub_00000001435ACE10(Object_1435ACE10_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, void* pArg6, void* pArg7, Object_1435ACE10* pArg8)
{
    pArg8->n00 = 0;
    int nLocal1 = 0;
    Object_1435ACE10_2* pLocal2 = (Object_1435ACE10_2*)sub_00000001435AEB00(&pArg1->n10);
    pLocal2->p00 = pArg1;
    *(Object_1435ACE10_3*)(&pLocal2->n08) = *(Object_1435ACE10_3*)pArg2;
    pLocal2->p18 = (void*)(unsigned long long)nArg5;
    pLocal2->p20 = pArg6;
    pLocal2->p28 = pArg7;
    Object_1435ACE10_4 tLocal3;
    tLocal3.p00 = pArg4;
    tLocal3.n08 = nArg5;
    void* pLocal4;
    nLocal1 = sub_00000001435F2630((Object_1435F54C0*)pArg1->pD0, (Object_143612CF0_2*)&(const Object_1435ACE10_3&)sub_00000001435AE380((Object_1435AE380*)pArg2), (Object_143612CF0_3*)(&tLocal3), pArg3, (Object_1435F2630_1*)(&pLocal4), (void*)sub_00000001435AD970, pLocal2, 1);
    if (sub_00000001435AE7B0(&pLocal4, (void*)""))
    {
        sub_00000001435AEB80(&pArg1->n10, pLocal2);
        if (!nLocal1)
        {
            ((void (*)(void*, int))pArg6)(pArg7, 0);
        }
    }
    pArg8->n00 = nLocal1 == 21 ? 1 : 0;
    return sub_000000014357A330(nLocal1);
}
