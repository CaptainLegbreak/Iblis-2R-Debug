// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E56C0;
struct Object_14357B0A0;
struct Object_14357B0A0_1;
struct Object_14357B0A0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14357B0A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
};

extern char g_000000014821CF20[];   // 0x000000014821CF20
void sub_00000001434DB4C0(void*);   // 0x00000001434DB4C0
void sub_00000001434DBF20(void*);   // 0x00000001434DBF20
void* sub_00000001434DFDB0(void*);   // 0x00000001434DFDB0
void* sub_00000001434E4DC0(void*);   // 0x00000001434E4DC0
void* sub_00000001434E56C0(Object_1434E56C0*);   // 0x00000001434E56C0
void sub_000000014357B040(void*);   // 0x000000014357B040

// 0x000000014357B0A0
void sub_000000014357B0A0(Object_14357B0A0* pArg1)
{
    pArg1->p00 = g_000000014821CF20;
    Object_1434E56C0* pLocal1 = (Object_1434E56C0*)(&pArg1->n78);
    void** pLocal2 = (void**)sub_00000001434E4DC0(pLocal1);
    for (void** pLocal3 = (void**)sub_00000001434E56C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        Object_14357B0A0_1* pLocal5 = (Object_14357B0A0_1*)sub_00000001434DFDB0(pArg1);
        pLocal5->Slot4(pLocal4);
    }
    sub_00000001434DB4C0(&pArg1->n78);
    sub_000000014357B040(&pArg1->n60);
    sub_00000001434DBF20(pArg1);
}
