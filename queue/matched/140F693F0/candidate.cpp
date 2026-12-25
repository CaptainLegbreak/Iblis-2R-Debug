// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void sub_0000000140F52280(void*, void*);   // 0x0000000140F52280

// 0x0000000140F693F0
void sub_0000000140F693F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140479BD0(pArg2);
    void* pLocal2 = pLocal1;
    void** pLocal3 = (void**)sub_000000014047DDD0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014047E4C0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void** pLocal5 = pLocal3;
        sub_0000000140F52280(pArg2, *pLocal5);
    }
}
