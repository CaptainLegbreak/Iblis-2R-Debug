// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E6920;

void* sub_00000001414E6920(Object_1414E6920*, float, float, float, float);   // 0x00000001414E6920
void sub_000000014299AAD0(float, float, float, void*, void*, void*);   // 0x000000014299AAD0

// 0x0000000142A0DE70
void* sub_0000000142A0DE70(void* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    float fLocal1;
    float fLocal2;
    float fLocal3;
    sub_000000014299AAD0(fArg2, fArg3, fArg4, &fLocal1, &fLocal2, &fLocal3);
    sub_00000001414E6920((Object_1414E6920*)pArg1, fLocal1, fLocal2, fLocal3, fArg5);
    return pArg1;
}
