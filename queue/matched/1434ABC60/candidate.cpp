// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ABC60;
struct Unk_141138940;
struct Object_1434ABC60
{
    virtual void* Slot0(int);
};
struct Unk_141138940
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1434ABC60* p10;                  // 0x10
};

extern char g_00000001481F5D58[];   // 0x00000001481F5D58
void sub_00000001433D7CB0(Unk_141138940*);   // 0x00000001433D7CB0
void sub_00000001434690E0(void*);   // 0x00000001434690E0

// 0x00000001434ABC60
void sub_00000001434ABC60(Unk_141138940* pArg1)
{
    pArg1->p00 = g_00000001481F5D58;
    if (pArg1->p08)
        sub_00000001434690E0(pArg1->p08);
    if (pArg1->p10)
    {
        Object_1434ABC60* pLocal1 = pArg1->p10;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    sub_00000001433D7CB0(pArg1);
}
