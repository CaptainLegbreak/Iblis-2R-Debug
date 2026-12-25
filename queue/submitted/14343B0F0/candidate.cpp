// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343B0F0;
struct Object_14343B0F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual bool Slot6(int);
    char _unk0x08[0x38];
    void* p40;                              // 0x40
};

int Length(void*);   // 0x00000001433DE010
int sub_000000014343CD90(void*);   // 0x000000014343CD90
bool sub_0000000143442120(void*, void*);   // 0x0000000143442120
// iblis: differs its result is read at the size this caller uses

// 0x000000014343B0F0
unsigned char sub_000000014343B0F0(Object_14343B0F0* pArg1, void* pArg2)
{
    if (!Length(pArg2))
        return 0;
    int nLocal1 = sub_000000014343CD90(pArg2);
    if (nLocal1 < 0)
    {
        void* pLocal2 = pArg1->p40;
        return sub_0000000143442120(pLocal2, pArg2);
    }
    else
        return pArg1->Slot6(nLocal1);
}
