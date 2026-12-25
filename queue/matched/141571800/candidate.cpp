// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141571800;
struct Object_141571800_1;
struct Object_141571800_1
{
    void* _unk0x00[2];
};
struct Object_141571800
{
    char _unk0x00[0x10];
};

void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0
void sub_000000014060C040(void*);   // 0x000000014060C040
void* sub_00000001415714A0(void*, void*, void*, void*, unsigned char);   // 0x00000001415714A0
void* sub_0000000141571BC0(void*);   // 0x0000000141571BC0

// 0x0000000141571800
void sub_0000000141571800(Object_141571800* pArg1, Object_141571800* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_141571800_1 tLocal3;
        sub_000000014060BAD0(&tLocal3, sub_0000000141571BC0(&pArg1[nLocal2]));
        sub_00000001415714A0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000141571BC0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_000000014060C040(&tLocal3);
            break;
        }
        --nLocal2;
        sub_000000014060C040(&tLocal3);
    }
}
