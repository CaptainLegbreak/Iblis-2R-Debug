// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418770E0;
struct Object_1418770E0_1;
struct Object_141952950;
struct Object_141952950_1;
struct Object_141952950_2;
struct Object_141952950_3;
struct Object_141952950
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    Object_141952950_2* p28;            // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
};
struct Object_141952950_1
{
    long long _unk0x00[4];
};
struct Object_141952950_2
{
    char _unk0x00[0x54];
    unsigned short n54;                 // 0x54
};
struct Object_141952950_3
{
    char _unk0x00[0x54];
    unsigned short n54;                 // 0x54
    char _unk0x56[0xA];
};

void sub_00000001418770E0(Object_1418770E0_1*, Object_1418770E0*);   // 0x00000001418770E0

// 0x0000000141952950
void sub_0000000141952950(Object_141952950* pArg1, void* pArg2, int nArg3)
{
    pArg1->p20 = 0;
    pArg1->n34 = -1;
    pArg1->n38 = -1;
    pArg1->p28 = (Object_141952950_2*)pArg2;
    pArg1->n3C = nArg3;
    *(Object_141952950_1*)pArg1 = *(Object_141952950_1*)pArg1->p28;
    pArg1->n44 = pArg1->p28->n54;
    int nLocal1 = 1;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2 = pArg1;
        sub_00000001418770E0((Object_1418770E0_1*)pLocal2, (Object_1418770E0*)(&((Object_141952950_3*)pArg2)[nLocal1]));
        pArg1->n44 |= ((Object_141952950_3*)pArg2)[nLocal1].n54;
    }
    pArg1->n40 = 1;
    pArg1->n30 = -1;
}
