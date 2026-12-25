// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145790730(void*, void*, void*);   // 0x0000000145790730
void* sub_00000001457907C0(void*, void*, void*);   // 0x00000001457907C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457908D0
void* sub_00000001457908D0(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    sub_0000000145790730(pArg1, sub_00000001457907C0(&tLocal1, pArg2, pArg3), pArg3);
    FreeBuffer(tLocal1);
    return pArg1;
}
