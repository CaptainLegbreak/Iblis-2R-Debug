// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060A6B0;
struct Object_14060A6B0
{
    void* _unk0x00[4];
};

void sub_000000014060A3C0(void*, void*, void*, void*, void*);   // 0x000000014060A3C0
void* sub_000000014060A840(void*);   // 0x000000014060A840
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x000000014060A6B0
void sub_000000014060A6B0(void** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_000000014060A840(&pArg1[nLocal2]);
        Object_14060A6B0 tLocal4;
        Object_14060A6B0* pLocal5 = &tLocal4;
        void* pLocal6 = ErrorCode_1412C7280(pLocal5, pArg3);
        void* pLocal7 = sub_000000014060A840(&pLocal3);
        sub_000000014060A3C0(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal7, pLocal6);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
