// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000145BF0508;   // 0x0000000145BF0508
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0

// 0x000000014046EDA0
void* sub_000000014046EDA0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = g_0000000145BF0508;
    void* pLocal3 = sub_000000014033DC20(pArg2);
    sub_00000001404109E0(&tLocal1, (void*)"%s%s", pLocal3, pLocal2);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
