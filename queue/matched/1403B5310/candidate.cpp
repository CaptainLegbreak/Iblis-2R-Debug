// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403B5310;
struct Object_1403B5310
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403B4C80(void*, void*, void*, void*, unsigned char);   // 0x00000001403B4C80
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x00000001403B5310
void sub_00000001403B5310(Object_1403B5310* pArg1, Object_1403B5310* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Buffer tLocal1;
        sub_0000000140335390(&tLocal1, sub_00000001403B5300(pArg2));
        String_000000014005D040(pArg2, sub_00000001403B5300(pArg1));
        sub_00000001403B4C80(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001403B5300(&tLocal1), nArg3);
        FreeBuffer(tLocal1);
    }
}
