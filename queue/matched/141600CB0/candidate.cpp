// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_14038FF10;
struct Object_140533650;
struct Object_141600CB0;
struct Object_141602420;
struct Object_141600CB0
{
    char _unk0x00[0x201];
    unsigned char n201;                     // 0x201
    char _unk0x202[0xE];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x2F];
    Object_14038FF10* p240;                 // 0x240
    int n248;                               // 0x248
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
    virtual void Slot9();
    virtual void Slot10(bool);
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
void* sub_0000000141602420(Object_141602420*);   // 0x0000000141602420

// 0x0000000141600CB0
void sub_0000000141600CB0(Object_141600CB0* pArg1)
{
    if (pArg1->p240)
    {
        bool bLocal1 = false;
        if (pArg1->n210)
        {
            bLocal1 = pArg1->n248 != -1;
            if (sub_0000000140336790() && pArg1->n201)
            {
                Object_141602420* pLocal2 = (Object_141602420*)sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
                bool bLocal3 = pLocal2 && (void*)sub_0000000141602420(pLocal2) == (void*)pArg1;
                if (bLocal3)
                    bLocal1 = false;
            }
        }
        if (sub_000000014038FF10(pArg1->p240) != bLocal1)
            pArg1->p240->Slot10(bLocal1);
    }
}
