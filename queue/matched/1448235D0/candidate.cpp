// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000144823460(void*, void*, void*, void*);   // 0x0000000144823460
void* sub_000000014482A550(void*);   // 0x000000014482A550
void* sub_000000014482A560(void*);   // 0x000000014482A560
void* sub_0000000144A51670(void*, void*);   // 0x0000000144A51670

// 0x00000001448235D0
int sub_00000001448235D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014482A550(pArg4);
    void* pLocal2 = sub_000000014482A560(pArg3);
    Buffer tLocal3;
    void* pLocal4 = sub_000000014033DC20(sub_0000000144A51670(&tLocal3, pArg2));
    int nLocal5 = sub_0000000144823460(pArg1, pLocal4, pLocal2, pLocal1);
    FreeBuffer(tLocal3);
    return nLocal5;
}
