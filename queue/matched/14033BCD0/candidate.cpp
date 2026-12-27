// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033BCD0;
struct Object_14033BCD0
{
    char _unk0x00[0x350];
    unsigned char n350;                     // 0x350
};

bool FlushInternal(void*);   // 0x000000014033BED0
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430

// 0x000000014033BCD0
void sub_000000014033BCD0(Object_14033BCD0* pArg1)
{
    FlushInternal(pArg1);
    bcCloseFile((void**)(&pArg1->n350));
}
