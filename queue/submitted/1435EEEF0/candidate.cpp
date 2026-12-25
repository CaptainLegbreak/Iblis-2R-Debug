// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EE210;
struct Object_1435EF580;
struct Object_1435EEEF0;
struct Object_1435EEEF0_1;
struct Object_1435EEEF0_2;
struct Object_1435EEEF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
};
struct Object_1435EEEF0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1435EEEF0_2
{
    long long _unk0x00[4];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_000000014354DA80(void*, int const&);   // 0x000000014354DA80
// iblis: differs the caller takes 4 bytes
int sub_00000001435EE210(Object_1435EE210*, void*, int);   // 0x00000001435EE210
void* sub_00000001435EE410(void*);   // 0x00000001435EE410
void sub_00000001435EE5C0(void*, void*);   // 0x00000001435EE5C0
void* sub_00000001435EEEE0(void*);   // 0x00000001435EEEE0
void sub_00000001435EF120(void*);   // 0x00000001435EF120
void* sub_00000001435EF580(Object_1435EF580*, int);   // 0x00000001435EF580

// 0x00000001435EEEF0
void* sub_00000001435EEEF0(Object_1435EEEF0* pArg1, Object_1435EEEF0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001435EEEE0(pArg3);
    char nLocal3;
    int nLocal2 = sub_000000014354DA80(&nLocal3, *(int const*)pLocal1) & pArg1->n20 - 1;
    unsigned int nLocal4 = sub_00000001435EE210((Object_1435EE210*)pArg1, pLocal1, nLocal2);
    if (nLocal4 != -1)
    {
        pArg2->p00 = (Object_1435EEEF0_2*)pArg1->p08 + nLocal4;
        pArg2->n08 = 0;
        return pArg2;
    }
    void* pLocal5 = sub_00000001435EF580((Object_1435EF580*)pArg1, nLocal2);
    void* pLocal6 = sub_0000000140335550((void*)32, pLocal5);
    sub_00000001435EE5C0(pLocal6, sub_00000001435EE410(pArg3));
    sub_00000001435EF120(pArg1);
    pArg2->p00 = pLocal5;
    pArg2->n08 = 1;
    return pArg2;
}
