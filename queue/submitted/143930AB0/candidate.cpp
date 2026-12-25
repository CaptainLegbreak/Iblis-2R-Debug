// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143930AB0;
struct Object_143930AB0_1;
struct Object_143930AB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    Object_143930AB0* p38;                  // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};
struct Object_143930AB0
{
    virtual void* Slot0(int);
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
void sub_0000000143925820(void*);   // 0x0000000143925820
int sub_000000014395F830(void*);   // 0x000000014395F830

// 0x0000000143930AB0
void sub_0000000143930AB0(Object_143930AB0_1* pArg1)
{
    Object_143930AB0* pLocal1 = pArg1->p38;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_000000014395F830(&pArg1->n70);
    sub_0000000140886B70(&pArg1->n48);
    sub_0000000143925820(&pArg1->n00);
}
