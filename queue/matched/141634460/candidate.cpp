// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141634460;
struct Object_141634460_1;
struct Object_141634460_1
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
    virtual void Slot20(int);
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
};
struct Object_141634460
{
    char _unk0x00[0x2A0];
    Object_141634460_1* p2A0;               // 0x2A0
    unsigned char n2A8;                     // 0x2A8
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000141597060(void*);   // 0x0000000141597060
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void* sub_0000000141636120(void*, void*);   // 0x0000000141636120
int sub_0000000141636EC0(void*);   // 0x0000000141636EC0
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0

// 0x0000000141634460
int sub_0000000141634460(Object_141634460* pArg1, void* pArg2)
{
    if (pArg1->p2A0)
    {
        pArg1->p2A0->Slot23();
        sub_0000000141636120(&pArg1->n2A8, sub_0000000141597060(pArg2));
        for (int nLocal1 = 0; nLocal1 < sub_0000000141636EC0(&pArg1->n2A8); ++nLocal1)
        {
            pArg1->p2A0->Slot20(nLocal1);
        }
        if (sub_0000000140336790() && GetGeneratedItemCount(pArg1->p2A0) > 0)
        {
            Object_141634460_1* pLocal2 = pArg1->p2A0;
            return sub_00000001416872D0(pLocal2, 0, 0, 2);
        }
    }
}
