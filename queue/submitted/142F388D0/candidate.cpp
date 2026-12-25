// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F388D0;
struct Object_142F388D0_1;
struct Object_142F388D0_1
{
    char _unk0x00[0x38];
};
struct Object_142F388D0
{
    char _unk0x00[0x38];
};

void* sub_0000000142F383F0(void*, void*, void*, void*, unsigned char);   // 0x0000000142F383F0
void* sub_0000000142F38BC0(void*);   // 0x0000000142F38BC0
void* sub_0000000142F43A30(void*, void*);   // 0x0000000142F43A30
float sub_0000000142F43F70(void*);   // 0x0000000142F43F70

// 0x0000000142F388D0
void sub_0000000142F388D0(Object_142F388D0* pArg1, Object_142F388D0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_142F388D0_1 tLocal3;
        sub_0000000142F43A30(&tLocal3, sub_0000000142F38BC0(&pArg1[nLocal2]));
        sub_0000000142F383F0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000142F38BC0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000142F43F70(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000142F43F70(&tLocal3);
    }
}
