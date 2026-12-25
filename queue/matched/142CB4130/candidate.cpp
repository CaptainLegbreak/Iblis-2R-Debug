// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000142BC3850(void*, void*);   // 0x0000000142BC3850

// 0x0000000142CB4130
void* sub_0000000142CB4130(void* pArg1, void* pArg2, void** pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *pArg3;
    Buffer tLocal4;
    sub_0000000142BC3850(pArg2, sub_0000000140354F20(&tLocal4, pLocal3, pLocal2));
    FreeBuffer(tLocal4);
    return pArg2;
}
