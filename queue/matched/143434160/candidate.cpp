// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434160;
struct Object_143434160_1;
struct Object_143434160_1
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
    virtual void Slot13(int, int);
};
struct Object_143434160
{
    void* p00;                              // 0x00
    Object_143434160_1* p08;                // 0x08
};

unsigned short sub_0000000143401AC0(void*, int);   // 0x0000000143401AC0
char sub_00000001434342B0(void*, unsigned short);   // 0x00000001434342B0
void* sub_000000014343C920(void*, int);   // 0x000000014343C920

// 0x0000000143434160
void sub_0000000143434160(Object_143434160* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    void* pLocal1 = pArg1->p00;
    if (sub_00000001434342B0(pLocal1, nArg4))
    {
        do
        {
            void* pLocal2;
            unsigned short nLocal3;
            if ((nLocal3 = (pLocal2 = pArg1->p00, sub_0000000143401AC0(pLocal2, nArg2))) > 255)
            {
                Object_143434160_1* pLocal4 = pArg1->p08;
                sub_000000014343C920(pLocal4, nArg2);
            }
            ++nArg2;
        } while (nArg2 <= nArg3);
        return;
    }
    void* pLocal5 = pArg1->p00;
    unsigned short nLocal6 = sub_0000000143401AC0(pLocal5, nArg2);
    if (nLocal6 > 255)
        pArg1->p08->Slot13(nArg2, nArg3);
}
