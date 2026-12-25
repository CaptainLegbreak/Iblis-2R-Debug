// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_140FB4090;
struct Object_140FB4090
{
    char _unk0x00[0x178];
    Object_14038FF10* p178;                 // 0x178
};
struct Object_14038FF10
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_00000001403F6700();   // 0x00000001403F6700
bool sub_00000001403F6720();   // 0x00000001403F6720
void sub_0000000140FB4AC0(void*);   // 0x0000000140FB4AC0
void* sub_000000014158F760(void*);   // 0x000000014158F760
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0

// 0x0000000140FB4090
void sub_0000000140FB4090(Object_140FB4090* pArg1)
{
    if (pArg1->p178)
    {
        bool bLocal1 = sub_00000001403F6720() && !sub_00000001403F6700();
        if (sub_0000000140336690())
        {
            void* pLocal2 = sub_000000014158F760((void*)"CharacterSelectPanel");
            if (pLocal2 && sub_00000001415B5DE0(pLocal2))
                bLocal1 = false;
        }
        bool bLocal3 = sub_000000014038FF10(pArg1->p178);
        if (bLocal1 != bLocal3)
        {
            pArg1->p178->Slot9(bLocal1);
            pArg1->p178->Slot10(bLocal1);
            sub_0000000140FB4AC0(pArg1);
        }
    }
}
