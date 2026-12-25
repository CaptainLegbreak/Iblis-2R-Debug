// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060A860;
struct Object_14060A860
{
    void* _unk0x00[4];
};

void sub_000000014060A3C0(void*, void*, void*, void*, void*);   // 0x000000014060A3C0
void* sub_000000014060A840(void*);   // 0x000000014060A840
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x000000014060A860
void sub_000000014060A860(void** pArg1, void** pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_000000014060A840(pArg2);
        *pArg2 = *(void**)sub_000000014060A840(pArg1);
        Object_14060A860 tLocal2;
        Object_14060A860* pLocal3 = &tLocal2;
        void* pLocal4 = ErrorCode_1412C7280(pLocal3, pArg3);
        void* pLocal5 = sub_000000014060A840(&pLocal1);
        sub_000000014060A3C0(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal5, pLocal4);
    }
}
