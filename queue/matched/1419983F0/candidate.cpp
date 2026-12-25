// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000141981AE0(void*);   // 0x0000000141981AE0
void sub_00000001419832F0(void*, unsigned char, void*);   // 0x00000001419832F0

// 0x00000001419983F0
void sub_00000001419983F0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    sub_00000001419832F0(pArg2, 0, &tLocal1);
    FreeBuffer(tLocal1);
    sub_0000000141981AE0(pArg2);
}
