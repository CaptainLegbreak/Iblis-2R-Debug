// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14329B150;
struct Object_14329B150_1;
struct Object_14329B150_2;
struct Object_14329B150_3;
struct Object_14329B150_4;
struct Object_14329B150_5;
struct Object_14329B150_6;
struct Object_14329B150_6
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
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18(void*, void*);
};
struct Object_14329B150_5
{
    char _unk0x00[0x20];
    Object_14329B150_6 t20;                 // 0x20
};
struct Object_14329B150_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14329B150_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14329B150_2
{
    void* _unk0x00[3];
};
struct Object_14329B150_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x87];
    unsigned char nE8;                      // 0xE8
};
struct Object_14329B150
{
    char _unk0x00[0x8];
    Object_14329B150_1* p08;                // 0x08
    Object_14329B150_5* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
void* sub_00000001432B0DE0(void*);   // 0x00000001432B0DE0
void* sub_00000001432BCF00(void*, void*, void*);   // 0x00000001432BCF00
bool sub_00000001433D3800(void*, unsigned char, unsigned char);   // 0x00000001433D3800

// 0x000000014329B150
void sub_000000014329B150(Object_14329B150* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 >= 2 && pArg2)
    {
        void* pLocal1;
        sub_0000000140A26B90(&pLocal1, &pArg1->p08->n60);
        Object_14329B150_2 tLocal2;
        Object_14329B150_3* pLocal3 = (Object_14329B150_3*)(&((Object_14329B150_4*)sub_00000001432B0DE0(sub_00000001432BCF00(&pArg1->p08->nE8, &tLocal2, &pArg2)))->n08);
        if (!sub_00000001433D3800(pArg1->p20, pLocal3->n00, pLocal3->n01))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            sub_000000014327DCC0((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::ComputeCmdList::Clear", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        sub_0000000140A26BD0(&pLocal1);
    }
    (&pArg1->p10->t20)->Slot18(pArg2, pArg3);
}
