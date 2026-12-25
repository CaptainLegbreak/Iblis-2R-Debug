// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C43F0;
struct Object_1403C43F0_1;
struct Object_1403C43F0_1
{
    char _unk0x00[0x10];
};
struct Object_1403C43F0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
    long long n20;                          // 0x20
    unsigned long long n28;                 // 0x28
    unsigned long long n30;                 // 0x30
};

void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
void* sub_00000001403C0420(void*);   // 0x00000001403C0420
void sub_00000001403C2640(void*);   // 0x00000001403C2640

// 0x00000001403C43F0
void* sub_00000001403C43F0(Object_1403C43F0* pArg1, Object_1403C43F0_1* pArg2, Object_1403C43F0_1* pArg3, int nArg4)
{
    sub_00000001403C2640(pArg1);
    if (nArg4 & 8)
    {
        unsigned long long nLocal1 = (long long)sub_00000001403C0420(pArg3) + pArg1->n08;
        if (nLocal1 > pArg1->n18)
        {
            sub_00000001403BEFD0(pArg2, (void*)-1);
            return pArg2;
        }
        pArg1->n10 = nLocal1;
    }
    if (nArg4 & 0x10)
    {
        unsigned long long nLocal2 = (long long)sub_00000001403C0420(pArg3) + pArg1->n20;
        if (nLocal2 > pArg1->n30)
        {
            sub_00000001403BEFD0(pArg2, (void*)-1);
            return pArg2;
        }
        pArg1->n28 = nLocal2;
    }
    *pArg2 = *pArg3;
    return pArg2;
}
