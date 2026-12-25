// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A433C0;

void sub_00000001453107A0(void*, void*, void*, void*, void*);   // 0x00000001453107A0
bool sub_0000000145310850(void*, void*);   // 0x0000000145310850
bool sub_0000000145A433C0(Object_145A433C0*);   // 0x0000000145A433C0

// 0x000000014530F000
bool sub_000000014530F000(void* pArg1, void** pArg2, void* pArg3, void* pArg4, void* pArg5, void** pArg6, void** pArg7, Object_145A433C0* pArg8)
{
    if (sub_0000000145A433C0(pArg8) || !sub_0000000145310850(*pArg6, pArg8))
        return false;
    bool bLocal1 = sub_0000000145310850(*pArg7, pArg8);
    void* pLocal2 = pArg3;
    sub_00000001453107A0(*pArg2, &pArg4, &pLocal2, &pArg5, &bLocal1);
    return true;
}
