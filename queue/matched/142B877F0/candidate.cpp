// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
bool sub_0000000142FD8C40(void*);   // 0x0000000142FD8C40
void sub_0000000142FD8D20(void*);   // 0x0000000142FD8D20

// 0x0000000142B877F0
void sub_0000000142B877F0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    int* pLocal2 = (int*)sub_00000001410784E0(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014107A060(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        void** pLocal5 = (void**)sub_000000014105E880(pArg3, nLocal4);
        if (pLocal5 && *pLocal5 && sub_0000000142FD8C40(*pLocal5))
            sub_0000000142FD8D20(*pLocal5);
    }
}
