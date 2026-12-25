// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145331830)(void*, void*, void*);
typedef void (*Fn_145331830_1)(void*, void*, void*, void*);
typedef void (*Fn_145331830_2)(void*, void*);
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_145331830;
struct Object_145331830_1;
struct Object_145331830_2;
struct Object_145331830_3;
struct Object_145331830_4;
struct Object_145331830_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
};
struct Object_145331830_3
{
    char _unk0x00[0x10];
    Fn_145331830_2 p10;                     // 0x10
};
struct Object_145331830_2
{
    char _unk0x00[0x8];
    Fn_145331830 p08;                       // 0x08
    Fn_145331830_1 p10;                     // 0x10
};
struct Object_145331830_1
{
    char _unk0x00[0x20];
    Object_145331830_4* p20;                // 0x20
    char _unk0x28[0x10];
    Object_145331830_3** p38;               // 0x38
    Object_145331830_2* p40;                // 0x40
    char _unk0x48[0x30];
    unsigned char n78;                      // 0x78
};
struct Object_145331830
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_145331830_1* p10;                // 0x10
    void* p18;                              // 0x18
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_0000000145331370(void*);   // 0x0000000145331370
void* sub_0000000145331390(void*);   // 0x0000000145331390
void sub_0000000145332A90(void*, void*);   // 0x0000000145332A90
void sub_00000001453330C0(void*, unsigned char);   // 0x00000001453330C0
void* sub_00000001453331C0(void*);   // 0x00000001453331C0

// 0x0000000145331830
void sub_0000000145331830(Object_145331830* pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    if (sub_0000000143CC2F30(pArg2))
    {
        void* pLocal1 = sub_0000000145331370(&pArg1->n00);
        sub_00000001453330C0(pLocal1, 1);
        void* pLocal2 = &pArg1->p10->p40;
        Fn_145331830 pLocal3 = pArg1->p10->p40->p08;
        void* pLocal4 = sub_000000014033DC20(sub_00000001453331C0(pArg3));
        void* pLocal5 = pArg1->p18;
        pLocal3(pLocal2, pLocal5, pLocal4);
    }
    else
    {
        void* pLocal6 = sub_0000000145331370(&pArg1->n00);
        sub_00000001453330C0(pLocal6, 0);
        void* pLocal7 = sub_0000000145331370(&pArg1->n00);
        void* pLocal8 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
        sub_0000000145332A90(pLocal7, pLocal8);
        void* pLocal9 = &pArg1->p10->p40;
        Fn_145331830_1 pLocal10 = pArg1->p10->p40->p10;
        void* pLocal11 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
        void* pLocal12 = pArg1->p18;
        pLocal10(pLocal9, pLocal12, pLocal11, (void*)"[INTERNAL] Failed to create IGR account");
    }
    Object_145331830_3** pLocal13 = pArg1->p10->p38;
    Fn_145331830_2 pLocal14 = (*pArg1->p10->p38)->p10;
    void* pLocal15 = sub_0000000145331390(&pArg1->n00);
    pLocal14(pLocal13, pLocal15);
    pArg1->p10->n78 = 0;
    pArg1->p10->p20->Slot15();
}
