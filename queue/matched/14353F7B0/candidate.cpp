// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353F7B0;
struct Object_14353F7B0_1;
struct Object_14353F7B0_1
{
    char _unk0x00[0x30];
};
struct Object_14353F7B0
{
    char _unk0x00[0x30];
};

void sub_0000000143531080(void*);   // 0x0000000143531080
void* sub_000000014353F300(void*, void*, void*, void*, unsigned char);   // 0x000000014353F300
void* sub_000000014353FA90(void*);   // 0x000000014353FA90
void* sub_0000000143541BF0(void*, void*);   // 0x0000000143541BF0

// 0x000000014353F7B0
void sub_000000014353F7B0(Object_14353F7B0* pArg1, Object_14353F7B0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_14353F7B0_1 tLocal3;
        sub_0000000143541BF0(&tLocal3, sub_000000014353FA90(&pArg1[nLocal2]));
        sub_000000014353F300(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014353FA90(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000143531080(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000143531080(&tLocal3);
    }
}
