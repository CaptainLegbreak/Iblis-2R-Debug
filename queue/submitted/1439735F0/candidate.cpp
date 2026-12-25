// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439735F0;
struct Object_1439735F0_1;
struct Object_1439735F0_1
{
    char _unk0x00[0x18];
    Object_1439735F0* p18;                  // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};
struct Object_1439735F0
{
    virtual void* Slot0(int);
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
int sub_000000014395F830(void*);   // 0x000000014395F830

// 0x00000001439735F0
void sub_00000001439735F0(Object_1439735F0_1* pArg1)
{
    Object_1439735F0* pLocal1 = pArg1->p18;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_000000014395F830(&pArg1->n60);
    sub_0000000140886B70(&pArg1->n38);
}
