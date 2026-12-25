// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451DE170;
struct Object_1451DE170
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void Trap();   // 0x00000001450398C0
void* sub_00000001451DF060(void*);   // 0x00000001451DF060

// 0x00000001451DE170
void* sub_00000001451DE170(Object_1451DE170* pArg1)
{
    if (sub_00000001403975D0(&pArg1->n48))
    {
        Buffer tLocal1;
        String_000000014005D040(&pArg1->n48, sub_00000001451DF060(&tLocal1));
        FreeBuffer(tLocal1);
        if (sub_00000001403975D0(&pArg1->n48))
            Trap();
    }
    return &pArg1->n48;
}
