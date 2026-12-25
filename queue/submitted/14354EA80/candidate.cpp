// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354EA80;
struct Object_14354EA80_1;
struct Object_14354EA80_2;
struct Object_14354EA80_3;
struct Object_14354EA80_4;
struct Object_14354EA80_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14354EA80_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14354EA80_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14354EA80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14354EA80
{
    Object_14354EA80_1* p00;                // 0x00
    Object_14354EA80_1* p08;                // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
int sub_00000001410173A0(int, int);   // 0x00000001410173A0
void* sub_000000014354ED70(void*, int);   // 0x000000014354ED70
void* sub_000000014354EE60(void*, void*, int);   // 0x000000014354EE60

// 0x000000014354EA80
void* sub_000000014354EA80(Object_14354EA80* pArg1, int nArg2)
{
    unsigned int nLocal1 = sub_00000001410173A0(nArg2, 16);
    unsigned int nLocal2 = (unsigned int)((unsigned long long)nLocal1 + 16);
    if (nLocal2 < 0x1FFF0)
    {
        unsigned int nLocal3 = 0x1FFF0 - nLocal2;
        void* pLocal4;
        sub_0000000140A26B90(&pLocal4, &pArg1->n18);
        unsigned int nLocal5 = pArg1->p00 ? 0x1FFF0 - pArg1->p00->n04 : 0;
        if (nLocal5 >= nLocal2)
        {
            void* pLocal6 = &((Object_14354EA80_2*)sub_000000014354EE60(pArg1, pArg1->p00, nLocal2))->n10;
            sub_0000000140A26BD0(&pLocal4);
            return pLocal6;
        }
        if (nLocal3 > nLocal5)
        {
            pArg1->p00 = pArg1->p08->n00 == 0 ? pArg1->p08 : (Object_14354EA80_1*)sub_000000014354ED70(pArg1, 0x20000);
            void* pLocal7 = &((Object_14354EA80_3*)sub_000000014354EE60(pArg1, pArg1->p00, nLocal2))->n10;
            sub_0000000140A26BD0(&pLocal4);
            return pLocal7;
        }
        sub_0000000140A26BD0(&pLocal4);
    }
    void* pLocal8 = sub_000000014354ED70(pArg1, (int)((unsigned long long)nLocal2 + 16));
    return &((Object_14354EA80_4*)sub_000000014354EE60(pArg1, pLocal8, nLocal2))->n10;
}
