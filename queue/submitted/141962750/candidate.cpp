// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

struct Object_141962750;
struct sub_000000014033A950_Object;
struct Object_141962750
{
    char _unk0x00[0x28];
};

extern char g_000000014ADD9B90[];   // 0x000000014ADD9B90
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000141963790(void*);   // 0x0000000141963790
void* sub_00000001419644B0(void*, void*, void*, void*, void*, int);   // 0x00000001419644B0
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
int sub_0000000143AEA650(void*);   // 0x0000000143AEA650

// 0x0000000141962750
int sub_0000000141962750(void* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014ADD9B90);
    sub_0000000141963790(pArg1);
    int nLocal2 = 0;
    Object_141962750 tLocal3;
    FILE* pLocal4 = (FILE*)sub_00000001419644B0(pArg1, &tLocal3, (void*)"r", nullptr, nullptr, 0);
    if (pLocal4)
    {
        sub_0000000143AE93C0(pLocal4, 0, 2);
        nLocal2 = sub_0000000143AEA650(pLocal4);
        fclose(pLocal4);
    }
    int nLocal5 = nLocal2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal5;
}
