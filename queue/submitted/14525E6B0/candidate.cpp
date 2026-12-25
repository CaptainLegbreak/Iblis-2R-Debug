// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525E6B0;
struct Object_14525E6B0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090

// 0x000000014525E6B0
void sub_000000014525E6B0(Object_14525E6B0* pArg1, void* pArg2)
{
    Buffer tLocal1;
    String_000000014005D040(&pArg1->n80, sub_0000000140583090(&tLocal1, (void*)" Bind error: ", pArg2));
    FreeBuffer(tLocal1);
}
