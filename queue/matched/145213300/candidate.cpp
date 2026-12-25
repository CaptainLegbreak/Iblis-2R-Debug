// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_145213300;
struct Object_145213300_1;
struct Object_145213300_2;
struct Object_145213300_3;
struct Object_145213300_4;
struct Object_145213300_5;
struct Object_145213300_6;
struct Object_145213300_7;
struct Object_145213300_8;
struct Object_1452A5AA0_1;
struct Object_145213300_8
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_145213300_7
{
    char _unk0x00[0x18];
};
struct Object_145213300_6
{
    char _unk0x00[0x18];
};
struct Object_145213300_5
{
    char _unk0x00[0x60];
};
struct Object_145213300_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(int, int);
};
struct Object_145213300_3
{
    char _unk0x00[0x18];
};
struct Object_145213300_2
{
    char _unk0x00[0x18];
};
struct Object_145213300_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
    virtual void Slot5(void*, void*);
};
struct Object_145213300
{
    char _unk0x00[0x38];
    Object_1452A5AA0_1* p38;                // 0x38
    char _unk0x40[0x8];
    Object_145213300_1 t48;                 // 0x48
    char _unk0x50[0x30];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x22F];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xB8];
    unsigned char n369;                     // 0x369
};
struct Object_143CC2F30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_0000000145211420(void*, void*);   // 0x0000000145211420
void sub_00000001452123E0(void*);   // 0x00000001452123E0
void* sub_00000001452128D0(void*, void*);   // 0x00000001452128D0
bool sub_0000000145212B40(void*, void*);   // 0x0000000145212B40
void* sub_0000000145212F10(void*);   // 0x0000000145212F10
void* sub_0000000145213020(void*);   // 0x0000000145213020
void* sub_0000000145218E50(void*, void*);   // 0x0000000145218E50
void* sub_00000001452197B0(void*, void*);   // 0x00000001452197B0
void sub_00000001452A5AA0(Object_1452A5AA0_1*);   // 0x00000001452A5AA0

// 0x0000000145213300
void sub_0000000145213300(Object_145213300** pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    sub_00000001452128D0(&(*pArg1)->n2B0, pArg3);
    if (!sub_0000000143CC2F30(pArg2))
    {
        (*pArg1)->n369 = 0;
        (&(*pArg1)->t48)->Slot5(sub_0000000143CC3240((Object_143CC3240*)pArg2), (void*)"[INTERNAL] Failed to authenticate session with D2R services.");
        void* pLocal1 = &(*pArg1)->n80;
        Object_145213300_2 tLocal2;
        sub_0000000145218E50(pLocal1, &tLocal2);
        Object_145213300_3 tLocal3;
        sub_00000001452197B0(pLocal1, &tLocal3);
        for (; sub_0000000145212B40(&tLocal2, &tLocal3); sub_0000000145213020(&tLocal2))
        {
            Object_145213300_4* pLocal4 = *(Object_145213300_4**)sub_0000000145212F10(&tLocal2);
            if (pLocal4)
                pLocal4->Slot4(pArg2->n00, pArg2->n04);
        }
        return;
    }
    (*pArg1)->n369 = 1;
    Object_145213300_5 tLocal5;
    sub_0000000145211420(&tLocal5, &(*pArg1)->n2B0);
    (&(*pArg1)->t48)->Slot4(&tLocal5);
    sub_00000001452A5AA0((*pArg1)->p38);
    void* pLocal6 = &(*pArg1)->n80;
    Object_145213300_6 tLocal7;
    sub_0000000145218E50(pLocal6, &tLocal7);
    Object_145213300_7 tLocal8;
    sub_00000001452197B0(pLocal6, &tLocal8);
    for (; sub_0000000145212B40(&tLocal7, &tLocal8); sub_0000000145213020(&tLocal7))
    {
        Object_145213300_8* pLocal9 = *(Object_145213300_8**)sub_0000000145212F10(&tLocal7);
        if (pLocal9)
            pLocal9->Slot1();
    }
    sub_00000001452123E0(&tLocal5);
}
