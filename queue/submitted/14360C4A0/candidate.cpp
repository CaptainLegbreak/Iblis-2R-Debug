// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360C4A0;
struct Object_14360C4A0_1;
struct Object_14360C4A0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
    unsigned char n5D;                  // 0x5D
    char _unk0x5E[0x2];
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                  // 0xA0
};
struct Object_14360C4A0_1
{
    long long _unk0x00[2];
};

extern char g_000000014823BA90[];   // 0x000000014823BA90
void sub_000000014360C2F0(void*);   // 0x000000014360C2F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014360C610(void*);   // 0x000000014360C610

// 0x000000014360C4A0
void* sub_000000014360C4A0(Object_14360C4A0* pArg1)
{
    sub_000000014360C610(pArg1);
    sub_000000014360C2F0(&pArg1->n28);
    pArg1->p50 = 0;
    pArg1->n58 = 0;
    pArg1->n5C = 1;
    pArg1->n5D = 0;
    pArg1->p60 = 0;
    sub_000000014360C2F0(&pArg1->n68);
    *(Object_14360C4A0_1*)(&pArg1->nA0) = *(Object_14360C4A0_1*)g_000000014823BA90;
    return pArg1;
}
