// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_00000001481EC7D8[];   // 0x00000001481EC7D8
extern char* g_000000014B079BB8;   // 0x000000014B079BB8
void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
bool sub_000000014345B550();   // 0x000000014345B550
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014345AA80
void sub_000000014345AA80(char* pArg1)
{
    char* pLocal1;
    if (!pArg1 || !*pArg1)
        pLocal1 = g_00000001481EC7D8;
    else
    {
        int nLocal2 = strlen(pArg1);
        pLocal1 = (char*)sub_000000014533DA20((void*)(long long)(nLocal2 + 2));
        if (!pLocal1)
            return;
        strcpy(pLocal1, pArg1);
        unsigned char* pLocal3;
        while (pLocal3 = (unsigned char*)sub_0000000140AD1FB0(pLocal1, 47))
        {
            *pLocal3 = 92;
        }
    }
    if (g_000000014B079BB8 && *g_000000014B079BB8)
        sub_000000014533DB30(g_000000014B079BB8);
    g_000000014B079BB8 = pLocal1;
    sub_0000000143434BB0(17, (void*)sub_000000014345B550);
}
