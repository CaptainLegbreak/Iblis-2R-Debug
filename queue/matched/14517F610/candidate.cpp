// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517F610;
struct Object_14517F610_1;
struct Object_14517F610_2;
struct Object_14517F610_3;
struct Object_14517F610_4;
struct Object_14517F610_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(void*);
};
struct Object_14517F610_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* Slot6();
};
struct Object_14517F610_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void* Slot7();
};
struct Object_14517F610_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4(void*, void*);
};
struct Object_14517F610
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x88];
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0xDE];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000145177580(void*, void*);   // 0x0000000145177580
bool sub_00000001451775D0(void*, void*);   // 0x00000001451775D0
void* sub_000000014517BFF0(void*);   // 0x000000014517BFF0
void sub_000000014517CCD0(void*, void*, void*);   // 0x000000014517CCD0

// 0x000000014517F610
bool sub_000000014517F610(Object_14517F610* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n1C8);
    if (sub_0000000145177580(&pArg1->n1B8, nullptr))
    {
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    if (pArg1->nB1)
    {
        void* pLocal3 = &pArg1->n190;
        sub_000000014033D920(pLocal3, pArg2, pArg3);
        bool bLocal4 = true;
        sub_0000000141066960(&pLocal1);
        return bLocal4;
    }
    if (pArg3 <= nullptr)
    {
        bool bLocal5 = true;
        sub_0000000141066960(&pLocal1);
        return bLocal5;
    }
    Object_14517F610_1* pLocal6 = (Object_14517F610_1*)sub_000000014517BFF0(&pArg1->n1B8);
    bool bLocal7 = pLocal6->Slot4(pArg2, &pArg3);
    if (!bLocal7)
    {
        bool bLocal8 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal8;
    }
    Object_14517F610_2* pLocal9 = (Object_14517F610_2*)sub_000000014517BFF0(&pArg1->n1B8);
    void* pLocal10 = pLocal9->Slot7();
    if (sub_00000001451775D0(&pArg1->n28, nullptr))
    {
        void* pLocal11 = &pArg1->n28;
        Object_14517F610_3* pLocal12 = (Object_14517F610_3*)sub_000000014517BFF0(&pArg1->n1B8);
        sub_000000014517CCD0(pLocal11, pLocal12->Slot6(), pLocal10);
    }
    Object_14517F610_4* pLocal13 = (Object_14517F610_4*)sub_000000014517BFF0(&pArg1->n1B8);
    pLocal13->Slot8(pLocal10);
    bool bLocal14 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal14;
}
