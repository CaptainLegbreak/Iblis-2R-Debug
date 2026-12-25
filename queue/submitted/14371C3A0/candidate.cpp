// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371C3A0;
struct Object_14371C3A0_1;
struct Object_14371C3A0_2;
struct Object_14371C3A0_3;
struct Object_14371C3A0_4;
struct Object_14371C3A0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14371C3A0_3
{
    virtual int Slot0(void*, void*);
};
struct Object_14371C3A0_2
{
    virtual int Slot0(void*, void*);
};
struct Object_14371C3A0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_14371C3A0_2* p20;                // 0x20
};
struct Object_14371C3A0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(int, void*);
};

extern char g_0000000148415040[];   // 0x0000000148415040
extern char g_0000000148415178[];   // 0x0000000148415178
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x000000014371C3A0
int sub_000000014371C3A0(Object_14371C3A0_1* pArg1, int nArg2, int* pArg3)
{
    *pArg3 = 0;
    Object_14371C3A0* pLocal1 = nullptr;
    if (pArg1->p20->Slot0(g_0000000148415040, &pLocal1) < 0)
        return 0;
    Object_14371C3A0_3* pLocal2 = nullptr;
    pLocal1->Slot6(nArg2, &pLocal2);
    Object_14371C3A0_4* pLocal3 = nullptr;
    if (pLocal2->Slot0(g_0000000148415178, &pLocal3) >= 0)
    {
        pArg1->n10 = nArg2;
        pLocal3->Slot2();
        sub_00000001436F0FF0(sub_00000001436FE890(sub_0000000140340ED0(sub_00000001436F0730())), 3, (void*)10, nullptr, nullptr, nullptr);
    }
    pLocal1->Slot2();
    return 0;
}
