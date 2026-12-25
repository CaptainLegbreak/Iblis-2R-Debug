// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F407D0;
struct Object_142F407D0_1;
struct Object_142F407D0_2;
struct Object_142F407D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_142F407D0_1
{
    char _unk0x00[0x9B];
};
struct Object_142F407D0_2
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000142F407D0
void* sub_0000000142F407D0(Object_142F407D0_2* pArg1, Object_142F407D0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    *(Object_142F407D0_1*)(&pArg1->nB8) = *(Object_142F407D0_1*)(&pArg2->nB8);
    return pArg1;
}
