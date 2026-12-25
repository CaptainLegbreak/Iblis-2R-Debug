// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353D020;
struct Object_14353D020_1;
struct Object_14353D020_2;
struct Object_14353D020_2
{
    char _unk0x00[0x20];
};
struct Object_14353D020_1
{
    char _unk0x00[0x20];
};
struct Object_14353D020
{
    char _unk0x00[0x8];
    Object_14353D020_2* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353F6D0(void*);   // 0x000000014353F6D0
void sub_0000000143547EC0(void*, unsigned int);   // 0x0000000143547EC0

// 0x000000014353D020
void* sub_000000014353D020(Object_14353D020* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143547EC0(pArg1, pArg1->n10 + 1);
    Object_14353D020_1* pLocal1 = (Object_14353D020_1*)sub_0000000140335550((void*)32, &pArg1->p08[(unsigned long long)pArg1->n10]);
    *pLocal1 = *(Object_14353D020_1*)sub_000000014353F6D0(pArg2);
    Object_14353D020_1* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
