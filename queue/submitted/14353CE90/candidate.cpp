// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353CE90;
struct Object_14353CE90_1;
struct Object_14353CE90_2;
struct Object_14353CE90_2
{
    char _unk0x00[0x10];
};
struct Object_14353CE90_1
{
    char _unk0x00[0x10];
};
struct Object_14353CE90
{
    char _unk0x00[0x8];
    Object_14353CE90_2* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353F6B0(void*);   // 0x000000014353F6B0
void sub_0000000143547800(void*, unsigned int);   // 0x0000000143547800

// 0x000000014353CE90
void* sub_000000014353CE90(Object_14353CE90* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143547800(pArg1, pArg1->n10 + 1);
    Object_14353CE90_1* pLocal1 = (Object_14353CE90_1*)sub_0000000140335550((void*)16, &pArg1->p08[(unsigned long long)pArg1->n10]);
    *pLocal1 = *(Object_14353CE90_1*)sub_000000014353F6B0(pArg2);
    Object_14353CE90_1* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
