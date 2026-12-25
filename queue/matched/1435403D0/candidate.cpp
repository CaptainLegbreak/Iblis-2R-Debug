// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435403D0;
struct Object_1435403D0_1;
struct Object_1435403D0_1
{
    char _unk0x00[0x30];
};
struct Object_1435403D0
{
    char _unk0x00[0x30];
};

void sub_0000000143531080(void*);   // 0x0000000143531080
void* sub_000000014353F300(void*, void*, void*, void*, unsigned char);   // 0x000000014353F300
void* sub_000000014353FA90(void*);   // 0x000000014353FA90
void* sub_0000000143541BF0(void*, void*);   // 0x0000000143541BF0
void* sub_0000000143542690(void*, void*);   // 0x0000000143542690

// 0x00000001435403D0
void sub_00000001435403D0(Object_1435403D0* pArg1, Object_1435403D0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1435403D0_1 tLocal1;
        sub_0000000143541BF0(&tLocal1, sub_000000014353FA90(pArg2));
        sub_0000000143542690(pArg2, sub_000000014353FA90(pArg1));
        sub_000000014353F300(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014353FA90(&tLocal1), nArg3);
        sub_0000000143531080(&tLocal1);
    }
}
