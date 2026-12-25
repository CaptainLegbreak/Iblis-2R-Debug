// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145788440;
struct sub_000000014033A950_Object;
struct Object_145788440
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
    char _unk0x08[0x658];
    unsigned char n660;                     // 0x660
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001457C2CF0(void*, void*, void*);   // 0x00000001457C2CF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145788440
unsigned char sub_0000000145788440(Object_145788440* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->Slot4())
        return 0;
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n660);
    bool bLocal2 = sub_00000001457C2CF0(pArg1, pArg2, pArg3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal2;
}
