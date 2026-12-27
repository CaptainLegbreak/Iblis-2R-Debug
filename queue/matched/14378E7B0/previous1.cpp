// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
bool sub_000000014378E300(char*);   // 0x000000014378E300
void sub_000000014378E3C0(void*, void*, void*);   // 0x000000014378E3C0

// 0x000000014378E7B0
void PathJoin(char* pArg1, void* pArg2, char* pArg3, char* pArg4)
{
    if (pArg3 && pArg3 != pArg1)
        sub_0000000143776A30(pArg1, pArg2, pArg3);
    char* pLocal1 = (char*)((long long)pArg1 + strlen(pArg1));
    if (pLocal1 > pArg1 && pLocal1[-1] == 92)
        pLocal1[-1] = 47;
    if (pLocal1 > pArg1 && pLocal1[-1] != 47)
        bcStrCat(pArg1, pArg2, (void*)"/");
    if (pArg4 && pArg4[0])
    {
        if (sub_000000014378E300(pArg4))
            pArg1[0] = 0;
        bcStrCat(pArg1, pArg2, pArg4);
    }
    sub_000000014378E3C0(pArg1, pArg2, pArg1);
}
