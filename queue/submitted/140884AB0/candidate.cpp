// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140884AB0)(int);

void sub_0000000140883C20(void*, void*);   // 0x0000000140883C20
void* sub_0000000140884250(void*);   // 0x0000000140884250
void sub_00000001408868B0(void*);   // 0x00000001408868B0

// 0x0000000140884AB0
bool sub_0000000140884AB0(void* pArg1, void* pArg2, Fn_140884AB0 pArg3)
{
    sub_0000000140883C20(pArg1, pArg2);
    char* pLocal1 = (char*)sub_0000000140884250(pArg1);
    for (char* pLocal2 = (char*)sub_0000000140884250(pArg2); pLocal1 != pLocal2; ++pLocal1)
    {
        if (!pArg3(*pLocal1))
        {
            bool bLocal3 = false;
            sub_00000001408868B0(pArg1);
            sub_00000001408868B0(pArg2);
            return bLocal3;
        }
    }
    bool bLocal4 = true;
    sub_00000001408868B0(pArg1);
    sub_00000001408868B0(pArg2);
    return bLocal4;
}
