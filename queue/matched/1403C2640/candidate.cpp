// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C2640;
struct Object_1403C2640
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

void sub_000000014033EF40(void*, void*);   // 0x000000014033EF40
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0

// 0x00000001403C2640
void sub_00000001403C2640(Object_1403C2640* pArg1)
{
    unsigned long long nLocal1 = pArg1->n28 - pArg1->n20;
    if (nLocal1 > (unsigned long long)sub_000000014033EFC0(&pArg1->n38))
    {
        void* pLocal2 = &pArg1->n38;
        sub_000000014033EF40(pLocal2, (void*)nLocal1);
    }
}
