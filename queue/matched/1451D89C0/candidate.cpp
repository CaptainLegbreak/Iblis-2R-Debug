// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D89C0;
struct Object_1451D89C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145013BC0(void*, void*);   // 0x0000000145013BC0
void* sub_0000000145033200(void*, void*);   // 0x0000000145033200
void* sub_00000001451DA810(void*, void*);   // 0x00000001451DA810

// 0x00000001451D89C0
void* sub_00000001451D89C0(Object_1451D89C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000145013BC0(pLocal1, pArg3);
    Buffer tLocal3;
    D2Value1414FAA90Strc(&tLocal3, sub_00000001451DA810(pLocal2, &pArg4));
    void* pLocal4 = &pArg1->n08;
    void* pLocal5 = sub_0000000145013BC0(pLocal4, pArg3);
    sub_0000000145033200(pLocal5, &pArg4);
    sub_0000000140335390(pArg2, &tLocal3);
    FreeBuffer(tLocal3);
    return pArg2;
}
