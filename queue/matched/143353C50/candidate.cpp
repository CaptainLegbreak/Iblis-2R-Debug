// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143353C50;
struct Object_143353C50_1;
struct Object_143353C50_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143353C50
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    Object_143353C50_1* p30;                // 0x30
    char _unk0x38[0x98];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
};

extern char g_00000001481A8330[];   // 0x00000001481A8330
void sub_00000001432886A0(void*, void*);   // 0x00000001432886A0
void sub_00000001432C5080(void*);   // 0x00000001432C5080
void sub_00000001433544B0(void*);   // 0x00000001433544B0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143396A10(void*);   // 0x0000000143396A10
void* sub_00000001433A1B30(void*);   // 0x00000001433A1B30

// 0x0000000143353C50
void sub_0000000143353C50(Object_143353C50* pArg1)
{
    pArg1->p00 = g_00000001481A8330;
    sub_00000001433544B0(pArg1);
    while (!sub_0000000143396A10(&pArg1->nE8))
    {
        void* pLocal1 = sub_00000001433A1B30(&pArg1->nE8);
        pArg1->p30->Slot4(pLocal1);
    }
    sub_00000001432886A0(&pArg1->nD0, pArg1->p30);
    sub_00000001432C5080(pArg1);
}
