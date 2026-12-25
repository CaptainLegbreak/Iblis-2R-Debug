// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C24C0;
struct Object_1403C2A30;
struct Object_1403C24C0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    long long n30;                          // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403C2A30(Object_1403C2A30*);   // 0x00000001403C2A30

// 0x00000001403C24C0
void sub_00000001403C24C0(Object_1403C24C0* pArg1, long long nArg2, long long nArg3)
{
    if (pArg1->n60 & 8)
    {
        pArg1->n08 = (long long)sub_000000014033DF70(&pArg1->n38);
        pArg1->n10 = pArg1->n08 + nArg2;
        pArg1->n18 = (long long)sub_0000000140363840(&pArg1->n38) + pArg1->n08;
    }
    else
    {
        pArg1->n08 = 0;
        pArg1->n10 = 0;
        pArg1->n18 = 0;
    }
    if (pArg1->n60 & 0x10)
    {
        pArg1->n20 = (long long)sub_000000014033DF70(&pArg1->n38);
        pArg1->n28 = pArg1->n20 + nArg3;
        pArg1->n30 = (long long)sub_00000001403C2A30((Object_1403C2A30*)(&pArg1->n38)) + pArg1->n20;
        return;
    }
    pArg1->n20 = 0;
    pArg1->n28 = 0;
    pArg1->n30 = 0;
}
