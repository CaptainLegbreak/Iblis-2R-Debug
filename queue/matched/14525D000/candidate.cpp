// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14525D000;
struct Object_14525D000
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001452340D0(void*);   // 0x00000001452340D0

// 0x000000014525D000
void sub_000000014525D000(Object_14525D000* pArg1)
{
    Buffer tLocal1;
    String_000000014005D040(&pArg1->n60, sub_00000001452340D0(&tLocal1));
    FreeBuffer(tLocal1);
    Buffer tLocal2;
    String_000000014005D040(&pArg1->n88, sub_00000001452340D0(&tLocal2));
    FreeBuffer(tLocal2);
}
