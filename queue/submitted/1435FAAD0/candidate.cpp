// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FAAD0;
struct Object_1435FAAD0
{
    void* _unk0x00[2];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_00000001435FA770(void*, void*, void*, void*, void*);   // 0x00000001435FA770

// 0x00000001435FAAD0
void sub_00000001435FAAD0(int* pArg1, int* pArg2, Object_1435FAAD0* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        int nLocal3 = *(int*)sub_0000000140867AA0(&pArg1[nLocal2]);
        Object_1435FAAD0 tLocal4;
        tLocal4 = *pArg3;
        void* pLocal5 = sub_0000000140867AA0(&nLocal3);
        Object_1435FAAD0 tLocal6;
        tLocal6 = tLocal4;
        sub_00000001435FA770(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal5, &tLocal6);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
