// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F540B0;
struct Object_140F540B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0

// 0x0000000140F540B0
void* sub_0000000140F540B0(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Object_140F540B0* pLocal2 = (Object_140F540B0*)sub_0000000140F53D60();
    if (pLocal2)
    {
        Buffer tLocal3;
        String_000000014005D040(&tLocal1, sub_000000014376FAD0(&tLocal3, pLocal2->p08));
        FreeBuffer(tLocal3);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
