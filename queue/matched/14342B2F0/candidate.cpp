// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342B2F0;
struct Object_14342B2F0_1;
struct Object_14342B2F0_1
{
    Object_14342B2F0* ap00[1];              // 0x00
    char _unk0x08[0x200];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x36F];
    unsigned char n578;                     // 0x578
    char _unk0x579[0x57];
    void* p5D0;                             // 0x5D0
    void* p5D8;                             // 0x5D8
};
struct Object_14342B2F0
{
    virtual void* Slot0(int);
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_00000001434172C0(void*);   // 0x00000001434172C0
void sub_000000014343A540(void*);   // 0x000000014343A540

// 0x000000014342B2F0
void sub_000000014342B2F0(Object_14342B2F0_1* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 13; ++nLocal1)
    {
        Object_14342B2F0* pLocal2 = pArg1->ap00[nLocal1];
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
        pArg1->ap00[nLocal1] = nullptr;
    }
    pArg1->p5D0 = nullptr;
    sub_00000001434172C0(pArg1->p5D8);
    sub_000000014343A540(&pArg1->n578);
    VectorDestructorIterator(&pArg1->n208, 88, 10, (void(*)(void*))sub_000000014343A540);
}
