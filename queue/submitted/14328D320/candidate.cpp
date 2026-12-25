// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14328D320;
struct Object_14328D320_1;
struct Object_14328D320_2;
struct Object_14328D320_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*);
};
struct Object_14328D320_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_14328D320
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
    virtual void Slot12(void*, void*);
    char _unk0x08[0x18];
    Object_14328D320_2* p20;                // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
int sub_00000001432B1710(int);   // 0x00000001432B1710
int sub_00000001432B1740(int, int);   // 0x00000001432B1740
void* sub_00000001432B8840(void*, void*);   // 0x00000001432B8840
void* sub_00000001432BC750(void*, void*);   // 0x00000001432BC750

// 0x000000014328D320
void sub_000000014328D320(Object_14328D320* pArg1, void* pArg2)
{
    if (!pArg2)
        return;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n60);
    Object_14328D320_1 tLocal2;
    sub_000000014101C9F0(&tLocal2);
    pArg1->Slot12(pArg2, &tLocal2);
    if (sub_00000001432B1710(sub_00000001432B1740(tLocal2.n08, 1)) && sub_00000001432B8840(&pArg1->n68, &pArg2))
    {
        void* pLocal3;
        Object_14101D360* pLocal4 = (Object_14101D360*)(&pLocal3);
        void* pLocal5;
        sub_000000014327DCC0(pArg1, &pLocal5, 2, (void*)"pm_debug::Device::DestroyBuffer", *(void**)sub_000000014101D360(pLocal4, 1), (void*)"Validate Failed");
    }
    sub_00000001432BC750(&pArg1->n68, &pArg2);
    sub_0000000140A26BD0(&pLocal1);
    pArg1->p20->Slot6(pArg2);
}
