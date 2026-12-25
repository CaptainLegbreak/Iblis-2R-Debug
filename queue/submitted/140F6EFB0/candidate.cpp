// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6EFB0;
struct Object_140F6EFB0_1;
struct Object_140F6EFB0_1
{
    void* _unk0x00[2];
};
struct Object_140F6EFB0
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

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x0000000140F6EFB0
void sub_0000000140F6EFB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014158F760((void*)"MainMenuButtonRibbon");
    if (pLocal1)
    {
        Object_140F6EFB0* pLocal2 = (Object_140F6EFB0*)sub_000000014074ADF0(pLocal1, (void*)"MotDSection");
        if (pLocal2)
        {
            unsigned char nLocal3 = 0;
            void* pLocal4 = sub_000000014069D660(pLocal2, (void*)"MotDBodyText");
            if (pLocal4 && sub_0000000140363840(pArg2) > nullptr)
            {
                Object_140F6EFB0_1 tLocal5;
                sub_0000000140384160_Arg(&tLocal5, sub_000000014033DC20(pArg2));
                sub_00000001415D8460(pLocal4, &tLocal5);
                nLocal3 = 1;
            }
            pLocal2->Slot9(*(bool*)&nLocal3);
            pLocal2->Slot10(*(bool*)&nLocal3);
        }
    }
}
