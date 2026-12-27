// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432F4270)(void*, void*, void*, void*);
struct Object_1432F4270;
struct Object_1432F4270_1;
struct Object_1432F4270_2;
struct Object_1432F4270_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x2A8];
    Fn_1432F4270 p2C0;                      // 0x2C0
};
struct Object_1432F4270_1
{
    void* _unk0x00[3];
};
struct Object_1432F4270
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
};

void* sub_0000000142D8E150(void*);   // 0x0000000142D8E150
// iblis: differs the types here are placeholders, and the code is the same
namespace pmPackedHeapDesc {
void Unpack(void*, void*);   // 0x00000001432E9CF0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001432F6B90(void*, void*, void*, void*);   // 0x00000001432F6B90
void sub_0000000143300DF0(void*, void*);   // 0x0000000143300DF0

// 0x00000001432F4270
void sub_00000001432F4270(Object_1432F4270_2* pArg1, Object_1432F4270* pArg2)
{
    Object_1432F4270* pLocal1 = pArg2;
    if (pLocal1)
    {
        Object_1432F4270_1 tLocal2;
        sub_0000000142D8E150(&tLocal2);
        pmPackedHeapDesc::Unpack(&pLocal1->n38, &tLocal2);
        if (pArg1->p2C0)
            pArg1->p2C0(pLocal1->p18, pArg1, &tLocal2, pLocal1 ? &pLocal1->n10 : nullptr);
        else
            sub_00000001432F6B90(pArg1, pLocal1->p18, &tLocal2, pLocal1 ? &pLocal1->n10 : nullptr);
        sub_0000000143300DF0(pArg1->p10, pLocal1);
    }
}
