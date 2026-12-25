// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140890BA0;
struct Object_140C6BB50;
struct Object_140890BA0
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
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24(void*, void*);
};

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140551010(void*);   // 0x0000000140551010
void* sub_0000000140892210(void*);   // 0x0000000140892210
void* sub_0000000140892460(void*, void*);   // 0x0000000140892460
unsigned char sub_0000000140892660();   // 0x0000000140892660
void sub_00000001408CB050(void*, void*, unsigned char, unsigned char);   // 0x00000001408CB050
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50

// 0x0000000140890BA0
bool sub_0000000140890BA0(Object_140890BA0* pArg1, Object_140C6BB50* pArg2)
{
    void* pLocal1 = sub_0000000140892210(pArg1);
    void* pLocal2;
    pArg1->Slot24(&pLocal2, pArg2);
    bool bLocal3 = false;
    if (sub_00000001404032B0(24) && pLocal1 && sub_0000000140551010(pArg2))
    {
        bool bLocal4 = sub_0000000140C6BB50(pArg2);
        if (bLocal4 > 0)
        {
            unsigned char nLocal5 = sub_0000000140892660();
            unsigned char nLocal6 = *(unsigned char*)sub_0000000140892460(&bLocal4, &nLocal5);
            sub_00000001408CB050(pLocal1, &pLocal2, 3, nLocal6);
            bLocal3 = true;
        }
    }
    return bLocal3;
}
