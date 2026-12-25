// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Context_141267930;
struct Node_141267930;
struct Object_144F795C0;
struct Object_144F795C0_1;
struct Object_144F795C0_1
{
    void* p00;                              // 0x00
    Node_141267930* p08;                    // 0x08
    Object_144F795C0_1* p10;                // 0x10
};
struct Object_144F795C0
{
    Context_141267930* p00;                 // 0x00
    char _unk0x08[0x108];
    Object_144F795C0_1* p110;               // 0x110
};

void* sub_0000000144F6A590(void*, int);   // 0x0000000144F6A590
// iblis: differs this caller does not show the class behind the pointer
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0

// 0x0000000144F795C0
void sub_0000000144F795C0(Object_144F795C0* pArg1, void* pArg2)
{
    Context_141267930* pLocal1 = pArg1->p00;
    Object_144F795C0_1* pLocal2 = (Object_144F795C0_1*)sub_0000000144F6A590(pLocal1, 24);
    if (pLocal2)
    {
        pLocal2->p00 = pArg2;
        pLocal2->p08 = sub_0000000144F6D0D0(pLocal1);
        pLocal2->p10 = pArg1->p110;
        pArg1->p110 = pLocal2;
    }
}
