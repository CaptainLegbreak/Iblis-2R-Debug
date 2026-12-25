// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_145186FB0;
struct Object_14521D9D0;
struct Object_14521D9D0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x227];
    unsigned char n2C8;                     // 0x2C8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000145033200(void*, void*);   // 0x0000000145033200
int sub_0000000145186FB0(Object_145186FB0*, void*);   // 0x0000000145186FB0
void* sub_00000001451DA810(void*, void*);   // 0x00000001451DA810

// 0x000000014521D9D0
void sub_000000014521D9D0(Object_14521D9D0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::DelRoute");
    void* pLocal2 = &pArg1->n2C8;
    Buffer tLocal3;
    D2Value1414FAA90Strc(&tLocal3, sub_00000001451DA810(pLocal2, &pArg2));
    void* pLocal4 = &pArg1->n2C8;
    sub_0000000145033200(pLocal4, &pArg2);
    Object_145186FB0* pLocal5 = (Object_145186FB0*)(&pArg1->nA0);
    sub_0000000145186FB0(pLocal5, &tLocal3);
    FreeBuffer(tLocal3);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
