// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AA71610[];   // 0x000000014AA71610
void* sub_000000014141EB90(void*);   // 0x000000014141EB90
void sub_000000014141EC90(void*);   // 0x000000014141EC90
void* sub_000000014141F090(void*);   // 0x000000014141F090
void sub_0000000143EAC240(void*);   // 0x0000000143EAC240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141418F80
void sub_0000000141418F80()
{
    void* pLocal1 = g_000000014AA71610;
    void** pLocal2 = (void**)sub_000000014141EB90(pLocal1);
    for (void** pLocal3 = (void**)sub_000000014141F090(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        sub_0000000143EAC240(pLocal4);
    }
    sub_000000014141EC90(g_000000014AA71610);
}
