// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418140D0;
struct Object_1418140D0_1;
struct Object_1418140D0_2;
struct Object_1418140D0_3;
struct Object_1418140D0_3
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
};
struct Object_1418140D0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1418140D0_1
{
    char _unk0x00[0x190];
    int n190;                               // 0x190
};
struct Object_1418140D0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0xBF];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x47];
    unsigned char n700;                     // 0x700
};

void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
void* sub_0000000141825080(void*, int);   // 0x0000000141825080
void* sub_00000001418251E0(void*, int);   // 0x00000001418251E0
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
int sub_000000014182FC00(void*);   // 0x000000014182FC00

// 0x00000001418140D0
void sub_00000001418140D0(Object_1418140D0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < sub_000000014182FBA0(&pArg1->n5F8); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n5F8;
        ((Object_1418140D0_1*)sub_0000000141824F90(pLocal2, nLocal1))->n190 = 0;
    }
    for (int nLocal3 = 0; nLocal3 < sub_000000014182FBC0(&pArg1->n6B8); ++nLocal3)
    {
        void* pLocal4 = &pArg1->n6B8;
        ((Object_1418140D0_2*)sub_0000000141825080(pLocal4, nLocal3))->n08 = 0;
    }
    for (int nLocal5 = 0; nLocal5 < sub_000000014182FC00(&pArg1->n700); ++nLocal5)
    {
        void* pLocal6 = &pArg1->n700;
        ((Object_1418140D0_3*)sub_00000001418251E0(pLocal6, nLocal5))->nA0 = 0;
    }
}
