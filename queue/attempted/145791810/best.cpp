// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145791810;
struct sub_000000014033A950_Object;
struct Object_145791810
{
    virtual void Slot0();
    virtual void* Slot1();
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145792340(void*, unsigned char, void*);   // 0x0000000145792340
void sub_0000000145792930(void*, void*);   // 0x0000000145792930
void sub_0000000145792C90(void*, void*);   // 0x0000000145792C90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145791810
void sub_0000000145791810(Object_145791810* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n68);
    void* pLocal2 = pArg1->Slot1();
    if (pArg1->n10)
    {
        sub_0000000145792930(pArg1, pLocal2);
        sub_0000000145792C90(pArg1, pLocal2);
    }
    sub_0000000145792340(pArg1, 1, pLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
