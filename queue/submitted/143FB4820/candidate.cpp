// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB4820;
struct Object_143FB4820_1;
struct Object_143FB4820_2;
struct Object_143FB4820_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(int);
};
struct Object_143FB4820_1
{
    char _unk0x00[0x8];
    Object_143FB4820_2 t08;                 // 0x08
};
struct Object_143FB4820
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000143FB48D0(void*);   // 0x0000000143FB48D0
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB9220(void*);   // 0x0000000143FB9220
void* sub_0000000143FB92F0(void*);   // 0x0000000143FB92F0
void* sub_0000000143FBC530(void*, void*);   // 0x0000000143FBC530
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0

// 0x0000000143FB4820
void sub_0000000143FB4820(Object_143FB4820* pArg1)
{
    void* pLocal1 = &pArg1->n18;
    void* pLocal2;
    sub_0000000143FBC530(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000143FBC8B0(pLocal1, &pLocal3);
    for (; sub_0000000143FB90F0(&pLocal2, &pLocal3); sub_0000000143FB92F0(&pLocal2))
    {
        Object_143FB4820_1* pLocal4 = (Object_143FB4820_1*)sub_0000000143FB9220(&pLocal2);
        (&pLocal4->t08)->Slot7(0);
    }
    sub_0000000143FB48D0(pArg1);
}
