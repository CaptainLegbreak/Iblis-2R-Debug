// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001452A6170(void*, void*);   // 0x00000001452A6170
// iblis: differs its result is read at the size this caller uses
void* sub_0000000145311F70(void*);   // 0x0000000145311F70

// 0x00000001452A6370
void* sub_00000001452A6370(void* pArg1)
{
    Buffer tLocal1;
    sub_00000001452A6170(pArg1, sub_0000000145311F70(&tLocal1));
    FreeBuffer(tLocal1);
    return pArg1;
}
