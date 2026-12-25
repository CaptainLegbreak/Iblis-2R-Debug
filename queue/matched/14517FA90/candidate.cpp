// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14517FA90)(void*, void*);
struct Object_14517FA90;
struct Object_14517FA90_1;
struct Object_14517FA90_2;
struct Object_14517FA90_3;
struct Object_14517FA90_4;
struct Object_14517FA90_4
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
struct Object_14517FA90_3
{
    char _unk0x00[0x40];
    Fn_14517FA90 p40;                       // 0x40
};
struct Object_14517FA90_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* Slot6();
};
struct Object_14517FA90_1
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
struct Object_14517FA90
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x88];
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0x106];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000145177580(void*, void*);   // 0x0000000145177580
void* sub_000000014517BFF0(void*);   // 0x000000014517BFF0
void sub_000000014517CCD0(void*, void*, void*);   // 0x000000014517CCD0

// 0x000000014517FA90
void sub_000000014517FA90(Object_14517FA90* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n1C8);
    if (sub_0000000145177580(&pArg1->n1B8, nullptr) || !pArg1->nB1)
    {
        sub_0000000141066960(&pLocal1);
        return;
    }
    void* pLocal2 = &pArg1->n28;
    Object_14517FA90_1* pLocal3 = (Object_14517FA90_1*)sub_000000014517BFF0(&pArg1->n1B8);
    void* pLocal4 = pLocal3->Slot7();
    Object_14517FA90_2* pLocal5 = (Object_14517FA90_2*)sub_000000014517BFF0(&pArg1->n1B8);
    void* pLocal6 = pLocal5->Slot6();
    sub_000000014517CCD0(pLocal2, pLocal6, pLocal4);
    Object_14517FA90_3** pLocal7 = (Object_14517FA90_3**)sub_000000014517BFF0(&pArg1->n1B8);
    Fn_14517FA90 pLocal8 = (*pLocal7)->p40;
    Object_14517FA90_4* pLocal9 = (Object_14517FA90_4*)sub_000000014517BFF0(&pArg1->n1B8);
    void* pLocal10 = pLocal9->Slot7();
    pLocal8(pLocal7, pLocal10);
    sub_0000000141066960(&pLocal1);
}
