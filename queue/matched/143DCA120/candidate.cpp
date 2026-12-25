// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000143C5CEE0(void*);   // 0x0000000143C5CEE0

// 0x0000000143DCA120
void sub_0000000143DCA120(void* pArg1)
{
    Buffer tLocal1;
    sub_00000001408F9CA0(sub_0000000143C5CEE0(&tLocal1));
    FreeBuffer(tLocal1);
}
