// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x18];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920
void* sub_00000001452FEBC0(void*, void*, void*, void*, void*);   // 0x00000001452FEBC0

// 0x0000000145302150
void* sub_0000000145302150(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    sub_00000001452FEBC0(&tLocal1, pArg2, pArg3, pArg1, nullptr);
    void* pLocal2 = sub_000000014033D920(pArg1, tLocal1.p00, tLocal1.p08);
    FreeBuffer(tLocal1);
    return pLocal2;
}
