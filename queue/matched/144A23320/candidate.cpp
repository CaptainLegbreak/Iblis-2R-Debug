// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C4690;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1403C4690
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
bool sub_0000000144A51AD0(void*, void*, void*);   // 0x0000000144A51AD0
bool sub_0000000144AADDC0(void*, void*);   // 0x0000000144AADDC0

// 0x0000000144A23320
unsigned char sub_0000000144A23320(void* pArg1, Object_1403C4690* pArg2)
{
    if (!sub_0000000144AADDC0(pArg1, &pArg2->n10))
        return 0;
    Buffer tLocal1;
    sub_00000001403C4690(pArg2, &tLocal1);
    void* pLocal2 = sub_000000014033EFC0(&tLocal1);
    void* pLocal3 = sub_000000014033DF70(&tLocal1);
    bool bLocal4 = sub_0000000144A51AD0(pArg1, pLocal3, pLocal2);
    FreeBuffer(tLocal1);
    return bLocal4;
}
