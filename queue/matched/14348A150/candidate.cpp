// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348A150;
struct Object_14348A150_1;
struct Object_14348A150_1
{
    virtual void* Slot0(int);
};
struct Object_14348A150
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    Object_14348A150_1* p58;                // 0x58
    char _unk0x60[0x8];
    void* p68;                              // 0x68
    char _unk0x70[0x20];
    unsigned char n90;                      // 0x90
};

void sub_000000014343A540(void*);   // 0x000000014343A540
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014348A150
void sub_000000014348A150(Object_14348A150* pArg1)
{
    if (pArg1->p58 && (void*)pArg1->p58 != (void*)(&pArg1->n00))
    {
        Object_14348A150_1* pLocal1 = pArg1->p58;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p68 && (void*)pArg1->p68 != (void*)(&pArg1->n90))
        sub_000000014533DB30(pArg1->p68);
    sub_000000014343A540(&pArg1->n00);
}
