// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001453102D0(void*, void*, void*, void*, void*);   // 0x00000001453102D0
bool sub_0000000145310850(void*, void*);   // 0x0000000145310850
float sub_0000000145310BA0(void*, void*);   // 0x0000000145310BA0
bool sub_0000000145A433C0(void*);   // 0x0000000145A433C0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014530EA50
unsigned char sub_000000014530EA50(void* pArg1, void** pArg2, void* pArg3, void* pArg4, void* pArg5, void** pArg6, void* pArg7, void* pArg8)
{
    if (sub_0000000145A433C0(pArg8) || !sub_0000000145310850(*pArg6, pArg8))
        return 0;
    float fLocal1 = sub_0000000145310BA0(pArg7, pArg8);
    void* pLocal2 = pArg3;
    sub_00000001453102D0(*pArg2, &pArg4, &pLocal2, &pArg5, &fLocal1);
    return 1;
}
