// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143C420;
struct Object_14143C420_1;
struct Object_14143C420_1
{
    char _unk0x00[0x30];
};
struct Object_14143C420
{
    char _unk0x00[0x30];
};

void* sub_000000014101B6C0(void*, void*);   // 0x000000014101B6C0
void sub_000000014101E810(void*);   // 0x000000014101E810
void* sub_000000014143C190(void*, void*, void*, void*, void*);   // 0x000000014143C190
void* sub_000000014143C5F0(void*);   // 0x000000014143C5F0

// 0x000000014143C420
void sub_000000014143C420(Object_14143C420* pArg1, Object_14143C420* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_14143C420_1 tLocal3;
        sub_000000014101B6C0(&tLocal3, sub_000000014143C5F0(&pArg1[nLocal2]));
        sub_000000014143C190(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014143C5F0(&tLocal3), pArg3);
        if (nLocal2 == 0)
        {
            sub_000000014101E810(&tLocal3);
            break;
        }
        --nLocal2;
        sub_000000014101E810(&tLocal3);
    }
}
