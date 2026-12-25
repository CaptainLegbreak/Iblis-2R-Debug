// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
void* sub_0000000143FAB1F0(void*, void*);   // 0x0000000143FAB1F0

// 0x0000000143FAB260
void* sub_0000000143FAB260(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = sub_0000000143FAB1F0(pArg1, pArg3);
    if (pLocal2)
    {
        Buffer tLocal3;
        String_000000014005D040(&tLocal1, sub_0000000140479B10(pLocal2, &tLocal3));
        FreeBuffer(tLocal3);
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
