// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_1415A2C20;
struct Object_1408AF210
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
    virtual void Slot17(void*);
    char _unk0x08[0x1FA];
    unsigned char n202;                     // 0x202
};

void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
int sub_0000000141600AA0(void*);   // 0x0000000141600AA0
void* sub_0000000141600E50(void*);   // 0x0000000141600E50
void sub_0000000141601420(void*, unsigned char);   // 0x0000000141601420
void sub_00000001416014B0(void*, int);   // 0x00000001416014B0

// 0x0000000141601510
void sub_0000000141601510(Object_1408AF210* pArg1, int nArg2)
{
    Object_1415A2C20* pLocal1 = (Object_1415A2C20*)sub_0000000141600E50(pArg1);
    if (pLocal1)
    {
        int nLocal2 = sub_00000001415A2C20(pLocal1) + nArg2;
        if (nLocal2 < 0)
        {
            sub_0000000141601420(pArg1, 1);
            return;
        }
        if (nLocal2 > (pArg1->n202 ? sub_00000001408AF210(pArg1) - 1 : sub_0000000141600AA0(pArg1)))
        {
            sub_0000000141601420(pArg1, 0);
            return;
        }
        sub_00000001416014B0(pArg1, nLocal2);
        void* pLocal3 = sub_00000001407BC9C0((Object_1407BC9C0*)pArg1, nLocal2);
        if (pLocal3)
            pArg1->Slot17(pLocal3);
    }
}
