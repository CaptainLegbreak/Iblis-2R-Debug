// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14521E3F0;
struct Object_14521E3F0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x300];
    unsigned char n328;                     // 0x328
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014522D580(void*, void*);   // 0x000000014522D580

// 0x000000014521E3F0
void sub_000000014521E3F0(Object_14521E3F0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::HttpResponseFinish");
    void* pLocal2 = &pArg1->n328;
    sub_000000014522D580(pLocal2, &pArg2);
    sub_0000000143CBFE50(&pLocal1);
}
