// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EED970;
struct Object_143EED970_1;
struct Object_143EED970_1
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
    virtual void Slot17();
    virtual void Slot18(void*, void*);
    char _unk0x08[0x1F8];
    unsigned char n200;                     // 0x200
};
struct Object_143EED970
{
    void* _unk0x00[3];
};

void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_0000000143EECAC0(void*, void*);   // 0x0000000143EECAC0
void sub_0000000143EED2F0(void*);   // 0x0000000143EED2F0
void* sub_0000000143EED540(void*, void*);   // 0x0000000143EED540
void* sub_0000000143EEF8E0(void*);   // 0x0000000143EEF8E0
void* sub_0000000143F9B9D0(void*);   // 0x0000000143F9B9D0

// 0x0000000143EED970
void* sub_0000000143EED970(Object_143EED970_1** pArg1, void* pArg2, int nArg3)
{
    Object_143EED970 tLocal1;
    sub_0000000143EECAC0(&tLocal1, sub_0000000143F9B9D0(&(*pArg1)->n200));
    if ((unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000143EEF8E0(&tLocal1) && nArg3 >= 0)
    {
        (*pArg1)->Slot18(pArg2, sub_0000000143EED540(&tLocal1, (void*)(long long)nArg3));
        sub_0000000143EED2F0(&tLocal1);
        return pArg2;
    }
    sub_000000014040D610(pArg2, 0, 0, 0, 0);
    sub_0000000143EED2F0(&tLocal1);
    return pArg2;
}
