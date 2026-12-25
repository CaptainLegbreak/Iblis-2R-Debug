// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14517F330;
struct Object_14517F330_1;
struct Object_14517F330_2;
struct Object_14517F330_3;
struct Object_14517F330_4;
struct Object_14517F330_5;
struct Object_14517F330_5
{
    char _unk0x00[0x2000];
};
struct Object_14517F330_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5(void*, void*);
};
struct Object_14517F330_3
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
    virtual void Slot11(void*);
};
struct Object_14517F330_2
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
    virtual void* Slot9();
};
struct Object_14517F330_1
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
    virtual void* Slot10();
};
struct Object_14517F330
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145177580(void*, void*);   // 0x0000000145177580
void* sub_000000014517BFF0(void*);   // 0x000000014517BFF0
void sub_000000014517CCD0(void*, void*, void*);   // 0x000000014517CCD0

// 0x000000014517F330
bool sub_000000014517F330(Object_14517F330* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n1C8);
    if (sub_0000000145177580(&pArg1->n1B8, nullptr))
    {
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    Object_14517F330_1* pLocal3 = (Object_14517F330_1*)sub_000000014517BFF0(&pArg1->n1B8);
    if (pArg3 > pLocal3->Slot10())
    {
        if (0)
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(false && \"If this path is being hit we need to determine why and, additionally, add our own buffer layer to handle the scenario.\")", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 198);
            sub_0000000144FEBC80();
        }
        bool bLocal4 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal4;
    }
    Object_14517F330_2* pLocal5 = (Object_14517F330_2*)sub_000000014517BFF0(&pArg1->n1B8);
    memcpy(pLocal5->Slot9(), pArg2, (unsigned long long)pArg3);
    Object_14517F330_3* pLocal6 = (Object_14517F330_3*)sub_000000014517BFF0(&pArg1->n1B8);
    pLocal6->Slot11(pArg3);
    void* pLocal7 = nullptr;
    do
    {
        pLocal7 = (void*)0x2000;
        Object_14517F330_4* pLocal8 = (Object_14517F330_4*)sub_000000014517BFF0(&pArg1->n1B8);
        Object_14517F330_5 tLocal9;
        if (!pLocal8->Slot5(&tLocal9, &pLocal7))
        {
            bool bLocal10 = false;
            sub_0000000141066960(&pLocal1);
            return bLocal10;
        }
        if (pLocal7)
        {
            Object_14517F330* pLocal11 = pArg1;
            sub_000000014517CCD0(pLocal11, &tLocal9, pLocal7);
        }
    } while (pLocal7);
    bool bLocal12 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal12;
}
