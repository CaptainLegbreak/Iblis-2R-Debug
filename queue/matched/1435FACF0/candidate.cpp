// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FACF0;
struct Object_1435FACF0
{
    void* _unk0x00[2];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_00000001435FA770(void*, void*, void*, void*, void*);   // 0x00000001435FA770

// 0x00000001435FACF0
void sub_00000001435FACF0(int* pArg1, int* pArg2, Object_1435FACF0* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        int nLocal1 = *(int*)sub_0000000140867AA0(pArg2);
        *pArg2 = *(int*)sub_0000000140867AA0(pArg1);
        Object_1435FACF0 tLocal2;
        tLocal2 = *pArg3;
        void* pLocal3 = sub_0000000140867AA0(&nLocal1);
        Object_1435FACF0 tLocal4;
        tLocal4 = tLocal2;
        sub_00000001435FA770(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal3, &tLocal4);
    }
}
