// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC4760;
struct Object_144AC4760_1;
struct Object_144AC4760_2;
struct Object_144AC4760_2
{
    char _unk0x00[0x8];
};
struct Object_144AC4760_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x67];
    Object_144AC4760_2 t78;                 // 0x78
};
struct Object_144AC4760
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*, void*);
};

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0

// 0x0000000144AC4760
int sub_0000000144AC4760(Object_144AC4760_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144AC4760* pLocal1 = (Object_144AC4760*)sub_0000000144AD2EF0(&pArg1->n10);
    int nLocal2 = pLocal1->Slot2(pArg2, pArg3);
    if (nLocal2 != 0)
    {
        if (nLocal2 == 0xBC5)
            return 0xBC5;
        return 0xBB8;
    }
    void* pLocal3;
    pArg1->t78 = *(Object_144AC4760_2*)sub_00000001403981F0(&pLocal3);
    return 0;
}
