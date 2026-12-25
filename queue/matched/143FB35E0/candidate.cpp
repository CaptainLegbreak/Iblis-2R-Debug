// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB35E0;
struct Object_143FB35E0_1;
struct Object_143FB35E0_2;
struct Object_143FB35E0_3;
struct Object_143FB35E0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB35E0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(bool);
};
struct Object_143FB35E0_1
{
    void* _unk0x00[2];
};
struct Object_143FB35E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void sub_0000000143FB3E50(void*);   // 0x0000000143FB3E50
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB91B0(void*);   // 0x0000000143FB91B0
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0
void* sub_0000000143FBCB30(void*, void*, void*);   // 0x0000000143FBCB30

// 0x0000000143FB35E0
void sub_0000000143FB35E0(Object_143FB35E0* pArg1, int nArg2)
{
    pArg1->n10 = nArg2;
    if (pArg1->n10 == 1)
    {
        void* pLocal1 = &pArg1->n18;
        unsigned char nLocal2 = 36;
        void* pLocal3;
        sub_0000000143FBCB30(pLocal1, &pLocal3, &nLocal2);
        void* pLocal4 = &pArg1->n18;
        Object_143FB35E0_1 tLocal5;
        if (sub_0000000143FB90F0(&pLocal3, sub_0000000143FBC8B0(pLocal4, &tLocal5)))
        {
            Object_143FB35E0_2* pLocal6 = (Object_143FB35E0_2*)(&((Object_143FB35E0_3*)sub_0000000143FB91B0(&pLocal3))->n08);
            pLocal6->Slot7(true);
        }
    }
    sub_0000000143FB3E50(pArg1);
}
