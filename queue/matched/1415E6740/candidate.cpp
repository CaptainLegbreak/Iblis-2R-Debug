// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_1415E6740;
struct Object_1415E6740_1;
struct Object_1415E6740_2;
struct Object_1415E6740_3;
struct Object_1415E6740_4;
struct Object_1415E6740_5;
struct Object_1415E6740_6;
struct Widget;
struct Object_1415E6740_6
{
    char _unk0x00[0x90];
};
struct Object_1415E6740_5
{
    char _unk0x00[0x90];
};
struct Object_1415E6740_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415E6740_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1415E6740_2
{
    char _unk0x00[0x90];
};
struct Object_1415E6740_1
{
    char _unk0x00[0x90];
};
struct Object_1415E6740
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual bool Slot18(void*);
    virtual void Slot19(void*, void*);
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void* sub_0000000140699530(void*);   // 0x0000000140699530
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415CD7F0(void*, void*);   // 0x00000001415CD7F0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x00000001415E6740
void sub_00000001415E6740(Widget* pArg1, Object_1415E6740* pArg2)
{
    pArg1->OnMessage(pArg2);
    Object_1415E6740* pLocal1 = pArg2;
    Object_1415E6740_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        Object_1415E6740_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal3, (void*)"MouseMove", (void*)9))) && !sub_000000014048CFD0(sub_000000014158F8B0()))
        {
            Object_1415E6740_3* pLocal5 = (Object_1415E6740_3*)sub_0000000140699530(pArg2);
            Object_1415E6740_4 tLocal6;
            tLocal6.n00 = pLocal5->n04;
            tLocal6.n04 = pLocal5->n08;
            if (pArg1->Slot8((void*)*(long long*)&tLocal6))
            {
                void* pLocal7;
                pArg1->Slot19(&pLocal7, (void*)*(long long*)&tLocal6);
                if (pArg1->Slot18(pLocal7))
                {
                    D2UIManagerStrc* pLocal8 = sub_000000014158F8B0();
                    sub_00000001415CD7F0(pLocal8, pArg1);
                }
            }
            return;
        }
        void* pLocal9 = &pArg2->n88;
        Object_1415E6740_5 tLocal10;
        Object_1415E6740_6 tLocal11;
        void* pLocal12;
        if ((sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal11, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal12 = &pArg2->n88, sub_00000001403670A0(pLocal12, sub_000000014035B680(&tLocal10, (void*)"RightMouseButtonDown", (void*)20)))) && sub_00000001415E72B0(pArg1))
            sub_000000014158F900();
    }
}
