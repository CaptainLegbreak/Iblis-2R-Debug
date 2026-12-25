// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F90E30;
struct Object_143F90E30_1;
struct Widget;
struct Object_143F90E30_1
{
    void* _unk0x00[2];
};
struct Object_143F90E30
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
struct Widget
{
    char _unk0x00[0x178];
    Object_143F90E30* p178;                 // 0x178
};

bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_0000000140452D80();   // 0x0000000140452D80
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0A30(void*, void*);   // 0x00000001415B0A30
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x0000000143F90E30
void sub_0000000143F90E30(Widget* pArg1)
{
    if (pArg1->p178)
    {
        pArg1->p178->Slot9(sub_0000000142A47E70(sub_0000000140452D80()) ? true : false);
        pArg1->p178->Slot10(sub_0000000142A47E70(sub_0000000140452D80()) ? true : false);
        if (sub_000000014040F370(pArg1->p178))
        {
            Widget* pLocal1 = FindDescendant(pArg1, (char const*)"Container");
            if (pLocal1)
            {
                Object_143F90E30* pLocal2 = pArg1->p178;
                Object_143F90E30_1 tLocal3;
                void* pLocal4 = GetRect(pLocal1, &tLocal3);
                sub_00000001415B0A30(pLocal2, pLocal4);
            }
        }
    }
}
