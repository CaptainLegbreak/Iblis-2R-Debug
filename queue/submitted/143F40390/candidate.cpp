// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F40390;
struct Object_143F40390_1;
struct Object_143F40390_2;
struct Object_143F40390_3;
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
    virtual void Slot20();
    char _unk0x08[0x1D0];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_143F40390_2
{
    char _unk0x00[0x90];
};
struct Object_143F40390_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F40390
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000143EDCC90(void*, void*);   // 0x0000000143EDCC90

// 0x0000000143F40390
void sub_0000000143F40390(Object_143F40390_3* pArg1, Object_143F40390_1* pArg2)
{
    Object_143F40390* pLocal1 = (Object_143F40390*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    Object_143F40390_2 tLocal3;
    void* pLocal4;
    if (!sub_000000014158EA50() && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21))))
    {
        if (pLocal1->n10 == 0)
        {
            pArg1->Slot20();
            nLocal2 = 1;
        }
        else if (!pArg1->n1D8 && (pLocal1->n10 == 23 || pLocal1->n10 == 9))
        {
            pArg1->Slot19();
            nLocal2 = 1;
        }
        else if (pLocal1->n10 == 7 || pLocal1->n10 == 8 || pLocal1->n10 == 19 || pLocal1->n10 == 20)
            nLocal2 = 1;
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000143EDCC90(pArg1, pArg2);
}
