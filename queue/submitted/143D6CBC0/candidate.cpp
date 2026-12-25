// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143D6CB30(void*, void*);   // 0x0000000143D6CB30
void* sub_0000000143D7B410(void*);   // 0x0000000143D7B410
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0

// 0x0000000143D6CBC0
bool sub_0000000143D6CBC0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    return sub_0000000143D7B4D0(pArg1) == sub_0000000143D7B4D0(pArg2) && (pLocal2 = sub_0000000143D7B410(pArg2), (pLocal1 = sub_0000000143D7B410(pArg1), sub_0000000143D6CB30(pLocal1, pLocal2)));
}
