// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143471F90;
struct Object_143471F90_1;
struct Object_143471F90_2;
struct Object_143475290;
struct Object_143471F90_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();
};
struct Object_143471F90_1
{
    char _unk0x00[0x148];
    Object_143475290* p148;                 // 0x148
    unsigned char n150;                     // 0x150
};
struct Object_143471F90
{
    void* p00;                              // 0x00
    char _unk0x08[0x140];
    void* p148;                             // 0x148
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
};

extern char g_00000001481EF0F0[];   // 0x00000001481EF0F0
void* sub_0000000143468BC0(void*, void*);   // 0x0000000143468BC0
void* sub_0000000143473F40(void*, void*);   // 0x0000000143473F40
void* sub_0000000143474230(void*, void*);   // 0x0000000143474230
void* sub_00000001434747B0(void*);   // 0x00000001434747B0
void* sub_0000000143475290(Object_143475290*);   // 0x0000000143475290

// 0x0000000143471F90
void* sub_0000000143471F90(Object_143471F90* pArg1, Object_143471F90_1* pArg2)
{
    sub_0000000143468BC0(pArg1, pArg2);
    pArg1->p00 = g_00000001481EF0F0;
    pArg1->p148 = sub_0000000143475290(pArg2->p148);
    void* pLocal1 = &pArg1->n150;
    Object_143471F90_2* pLocal2 = (Object_143471F90_2*)sub_00000001434747B0(&pArg2->n150);
    sub_0000000143473F40(pLocal1, pLocal2->Slot3());
    void* pLocal3 = &pArg1->n158;
    sub_0000000143474230(pLocal3, nullptr);
    return pArg1;
}
