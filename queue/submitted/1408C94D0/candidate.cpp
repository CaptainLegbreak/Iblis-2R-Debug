// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C94D0;
struct Object_1408C94D0
{
    char _unk0x00[0x8];
};

void* sub_00000001408C81A0(void*, void*, void*);   // 0x00000001408C81A0
void* sub_00000001408C97E0(void*, void*);   // 0x00000001408C97E0
void* sub_00000001408C9880(void*);   // 0x00000001408C9880
void* sub_00000001408C9890(void*);   // 0x00000001408C9890

// 0x00000001408C94D0
void* sub_00000001408C94D0(void** pArg1, Object_1408C94D0* pArg2, Object_1408C94D0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001408C9890(&pArg4), ++pArg2)
    {
        void* pLocal1;
        void* pLocal2 = sub_00000001408C81A0(&pArg5, &pLocal1, pArg2);
        sub_00000001408C97E0(sub_00000001408C9880(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
