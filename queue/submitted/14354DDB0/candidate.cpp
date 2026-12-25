// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14354CE90;
struct Object_14354E4E0;
struct Object_14354DDB0;
struct Object_14354DDB0_1;
struct Object_14354DDB0_2;
struct Object_14354DDB0_3;
struct Object_14354DDB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
};
struct Object_14354DDB0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14354DDB0_2
{
    int n00;                            // 0x00
};
struct Object_14354DDB0_3
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
int sub_000000014354CE90(Object_14354CE90*, void*, int);   // 0x000000014354CE90
int sub_000000014354DA80(void*, int const&);   // 0x000000014354DA80
// iblis: differs the caller takes 4 bytes
void* sub_000000014354DDA0(void*);   // 0x000000014354DDA0
void sub_000000014354E060(void*);   // 0x000000014354E060
void* sub_000000014354E4E0(Object_14354E4E0*, int);   // 0x000000014354E4E0

// 0x000000014354DDB0
void* sub_000000014354DDB0(Object_14354DDB0* pArg1, Object_14354DDB0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014354DDA0(pArg3);
    unsigned short nLocal3;
    int nLocal2 = sub_000000014354DA80(&nLocal3, *(int const*)pLocal1) & pArg1->n20 - 1;
    unsigned int nLocal4 = sub_000000014354CE90((Object_14354CE90*)pArg1, pLocal1, nLocal2);
    if (nLocal4 != -1)
    {
        pArg2->p00 = (int*)pArg1->p08 + nLocal4;
        pArg2->n08 = 0;
        return pArg2;
    }
    void* pLocal5 = sub_000000014354E4E0((Object_14354E4E0*)pArg1, nLocal2);
    Object_14354DDB0_2* pLocal6 = (Object_14354DDB0_2*)sub_0000000140335550((void*)4, pLocal5);
    pLocal6->n00 = ((Object_14354DDB0_3*)sub_0000000140867AA0(pArg3))->n00;
    sub_000000014354E060(pArg1);
    pArg2->p00 = pLocal5;
    pArg2->n08 = 1;
    return pArg2;
}
