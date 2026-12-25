// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D9B4E0;
struct Object_142D9B4E0_1;
struct Object_142D9B4E0_2;
struct Object_142D9B4E0_2
{
    Object_142D9B4E0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_142D9B4E0_1
{
    char _unk0x00[0x110];
};
struct Object_142D9B4E0
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};

void sub_0000000142D877E0(void*, void*, unsigned char);   // 0x0000000142D877E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142D8AB40(void*, void*, void*);   // 0x0000000142D8AB40

// 0x0000000142D9B4E0
void* sub_0000000142D9B4E0(Object_142D9B4E0_2* pArg1, Object_142D9B4E0* pArg2)
{
    Object_142D9B4E0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000142D8AB40(&pLocal1->n110, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000142D877E0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
