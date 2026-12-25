// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141629A90;
struct Object_141629A90
{
    void* _unk0x00[2];
};

void sub_0000000141597760(void*);   // 0x0000000141597760
void* sub_00000001415B39A0(void*, void*);   // 0x00000001415B39A0
void* sub_0000000141629700(void*, void*, void*, void*, unsigned char);   // 0x0000000141629700
void* sub_0000000141629EA0(void*);   // 0x0000000141629EA0

// 0x0000000141629A90
void sub_0000000141629A90(void** pArg1, void** pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_141629A90 tLocal3;
        sub_00000001415B39A0(&tLocal3, sub_0000000141629EA0(&pArg1[nLocal2]));
        sub_0000000141629700(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000141629EA0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000141597760(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000141597760(&tLocal3);
    }
}
