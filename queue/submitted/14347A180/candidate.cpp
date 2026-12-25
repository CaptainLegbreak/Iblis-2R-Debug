// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347A180;
struct Object_14347A180_1;
struct Object_14347A180_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    Object_14347A180* p48;                  // 0x48
};
struct Object_14347A180
{
    virtual void* Slot0(int);
};

void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0

// 0x000000014347A180
void sub_000000014347A180(Object_14347A180_1* pArg1)
{
    Object_14347A180* pLocal1 = pArg1->p48;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_00000001433DA3A0(&pArg1->n08);
}
