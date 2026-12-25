// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349D900;
struct Object_14349D900_1;
struct Object_14349D900_1
{
    virtual void* Slot0(int);
};
struct Object_14349D900
{
    void* p00;                              // 0x00
    Object_14349D900_1* ap08[1];            // 0x08
};

extern char g_00000001481F3FC0[];   // 0x00000001481F3FC0
void sub_000000014349D830(void*);   // 0x000000014349D830

// 0x000000014349D900
void sub_000000014349D900(Object_14349D900* pArg1)
{
    pArg1->p00 = g_00000001481F3FC0;
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        if (pArg1->ap08[nLocal1])
        {
            Object_14349D900_1* pLocal2 = pArg1->ap08[nLocal1];
            void* pLocal3;
            if (pLocal2)
                pLocal3 = pLocal2->Slot0(1);
            else
                pLocal3 = nullptr;
        }
    }
    sub_000000014349D830(pArg1);
}
