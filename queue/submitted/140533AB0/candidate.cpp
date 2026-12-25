// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0

// 0x0000000140533AB0
void* sub_0000000140533AB0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Buffer tLocal4;
    sub_0000000140335390(pArg2, sub_0000000140354F20(&tLocal4, pLocal3, pLocal2));
    FreeBuffer(tLocal4);
    return pArg2;
}
