// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1F9A0;
struct Object_142E1F9A0_1;
struct Object_142E1F9A0_2;
struct Object_142E1F9A0_2
{
    void* _unk0x00[4];
};
struct Object_142E1F9A0_1
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_142E1F9A0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*);
};

void* sub_0000000141A36D50(void*);   // 0x0000000141A36D50
void sub_0000000141A36E70(void*);   // 0x0000000141A36E70
void sub_0000000141A371F0(void*);   // 0x0000000141A371F0
double sub_0000000141A93830(void*);   // 0x0000000141A93830
void TryPopJob(void*);   // 0x0000000142E1FD60

// 0x0000000142E1F9A0
unsigned char sub_0000000142E1F9A0(Object_142E1F9A0* pArg1, Object_142E1F9A0_1* pArg2, int nArg3)
{
    if (nArg3 == -1)
    {
        pArg1->Slot6(pArg2);
        return 1;
    }
    Object_142E1F9A0_2 tLocal1;
    sub_0000000141A36D50(&tLocal1);
    sub_0000000141A371F0(&tLocal1);
    while (!pArg2->Slot1())
    {
        if (sub_0000000141A93830(&tLocal1) * 0.001 > (double)(unsigned int)nArg3)
        {
            unsigned char nLocal2 = 0;
            sub_0000000141A36E70(&tLocal1);
            return nLocal2;
        }
        TryPopJob(pArg1);
    }
    unsigned char nLocal3 = 1;
    sub_0000000141A36E70(&tLocal1);
    return nLocal3;
}
