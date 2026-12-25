// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143C77E40(void*);   // 0x0000000143C77E40
void* sub_00000001447FAF40(void*);   // 0x00000001447FAF40
void sub_0000000144800B40(void*, int, void*, void*);   // 0x0000000144800B40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001447FBF00
void sub_00000001447FBF00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001403BE2C0(pArg4);
    void* pLocal2 = sub_0000000143C77E40(pArg3);
    int nLocal3 = *(int*)sub_00000001447FAF40(pArg2);
    sub_0000000144800B40(pArg1, nLocal3, pLocal2, pLocal1);
}
