// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143E0BFE0(void*, void*, void*);   // 0x0000000143E0BFE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E0CAA0
void sub_0000000143E0CAA0(void** pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal1 = *pArg1;
        void* pLocal2 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143E0BFE0(pLocal1, pLocal2, (void*)"[INTERNAL] SetCharacterName - RPC error");
        return;
    }
    void* pLocal3 = *pArg1;
    void* pLocal4 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
    sub_0000000143E0BFE0(pLocal3, pLocal4, gszEmptyAssertText);
}
