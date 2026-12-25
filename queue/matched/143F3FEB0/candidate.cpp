// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDCC90;
struct Object_143F3FEB0;
struct Object_143F40390_1;
struct Object_143F40390_3;
struct Widget;
struct Object_143F3FEB0
{
    char _unk0x00[0x90];
};
struct Object_143F40390_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_143F40390_3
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
    virtual void Slot18();
    virtual void Slot19();
    char _unk0x08[0x1D0];
    unsigned char n1D8;                     // 0x1D8
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143EDCC90(Widget*, Object_143EDCC90*);   // 0x0000000143EDCC90
void sub_0000000143F402E0(void*, void*);   // 0x0000000143F402E0
void sub_0000000143F40390(Object_143F40390_3*, Object_143F40390_1*);   // 0x0000000143F40390

// 0x0000000143F3FEB0
void sub_0000000143F3FEB0(Object_143F40390_3* pArg1, Object_143F40390_1* pArg2)
{
    Object_143F3FEB0 tLocal1;
    void* pLocal2;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 0xF16C2C88D68E5E3EULL:
        sub_0000000143F402E0(pArg1, pArg2);
        return;
    case 0x4AE067C6248B6042ULL:
        sub_0000000143F40390(pArg1, pArg2);
        return;
    case 0xDE12ED29786F15BULL:
        pLocal2 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal1, (void*)"InputMethodChanged", (void*)18)) && !pArg1->n1D8)
            pArg1->Slot19();
        sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
        return;
    }
    sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
}
