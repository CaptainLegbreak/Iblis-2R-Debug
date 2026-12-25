// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object;

extern char g_000000014B0870B0[];   // 0x000000014B0870B0
void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403ED400(void*, void*, void*);   // 0x00000001403ED400
void sub_0000000143703790(void*, void*);   // 0x0000000143703790
void* sub_00000001437E1C10();   // 0x00000001437E1C10

// 0x00000001437D76A0
int sub_00000001437D76A0(void* pArg1, int nArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, sub_00000001437E1C10());
    int nLocal2 = 0;
    if (g_000000014B0870B0[0])
    {
        common_fsopen(pArg1, g_000000014B0870B0, (void*)(long long)nArg2);
        nLocal2 = 1;
    }
    else
    {
        sub_0000000143703790(pArg1, (void*)(long long)nArg2);
        sub_00000001403ED400(pArg1, (void*)"Errors\\", (void*)(long long)nArg2);
    }
    int nLocal3 = nLocal2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal3;
}
