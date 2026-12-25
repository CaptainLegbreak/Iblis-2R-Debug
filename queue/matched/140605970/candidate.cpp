// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605970;
struct Object_140605970_1;
#pragma pack(push, 1)
struct Object_140605970_1
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
    char _unk0x14[0x18];
    Object_140605970* p2C;                  // 0x2C
};
#pragma pack(pop)
struct Object_140605970
{
    void* p00;                              // 0x00
    Object_140605970* p08;                  // 0x08
};

void sub_00000001404AFE10(void*, void*);   // 0x00000001404AFE10
void sub_0000000141562B40(void*);   // 0x0000000141562B40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140605970
void sub_0000000140605970(Object_140605970_1* pArg1)
{
    for (Object_140605970* pLocal1 = pArg1->p2C; pLocal1; pLocal1 = pLocal1->p08)
    {
        void* pLocal2 = pLocal1->p00;
        sub_00000001404AFE10(pLocal2, pArg1->p0C);
    }
    sub_0000000141562B40(&pArg1->p2C);
}
