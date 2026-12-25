// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_000000014147E280(void*, int, int, int, void*, void*);   // 0x000000014147E280

// 0x0000000141481700
void sub_0000000141481700(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void** pArg6, void** pArg7)
{
    sub_000000014147E280(pArg1, nArg3, nArg4, nArg5, pArg6, pArg7);
    if (bcIsStrNullOrEmpty((char*)*pArg6) || bcIsStrNullOrEmpty((char*)*pArg7))
    {
        void* pLocal1 = nullptr;
        void* pLocal2 = nullptr;
        sub_000000014147E280(pArg2, nArg3, nArg4, nArg5, &pLocal1, &pLocal2);
        if (bcIsStrNullOrEmpty((char*)*pArg6))
            *pArg6 = pLocal1;
        if (bcIsStrNullOrEmpty((char*)*pArg7))
            *pArg7 = pLocal2;
    }
}
