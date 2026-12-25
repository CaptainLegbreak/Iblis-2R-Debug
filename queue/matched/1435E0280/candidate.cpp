// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E0280;
struct Object_1435E0280_1;
struct Object_1435E0280_1
{
    void* _unk0x00[2];
};
struct Object_1435E0280
{
    char _unk0x00[0x10];
};

void sub_00000001435DFEA0(void*, void*, void*, void*, void*);   // 0x00000001435DFEA0
void* sub_00000001435E0480(void*);   // 0x00000001435E0480

// 0x00000001435E0280
void sub_00000001435E0280(Object_1435E0280* pArg1, Object_1435E0280* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1435E0280_1 tLocal3;
        tLocal3 = *(Object_1435E0280_1*)sub_00000001435E0480(&pArg1[nLocal2]);
        sub_00000001435DFEA0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001435E0480(&tLocal3), pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
