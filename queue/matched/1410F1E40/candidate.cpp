// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001410C8C10(void*, void*);   // 0x00000001410C8C10
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001410EB470(void*);   // 0x00000001410EB470
void* sub_000000014112A030(void*, int);   // 0x000000014112A030

// 0x00000001410F1E40
void* sub_00000001410F1E40(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014112A030(pArg1, nArg3);
    void* pLocal2 = sub_00000001410EB470(pArg4);
    sub_00000001410C8C10(pLocal2, pLocal1);
    return pLocal1;
}
