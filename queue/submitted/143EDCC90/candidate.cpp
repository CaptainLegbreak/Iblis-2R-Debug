// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDCC90;
struct Object_143EDCC90_1;
struct Object_143EDCC90_2;
struct Object_143EDCC90_3;
struct Object_143EDCC90_4;
struct Object_143EDCC90_5;
struct Widget;
struct Object_143EDCC90_5
{
    virtual void Slot0();
    virtual bool Slot1(void*);
};
struct Object_143EDCC90_4
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90_3
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90_2
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90_1
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90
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
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17(void*);
    char _unk0x08[0x178];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    bool b198;                              // 0x198
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void sub_0000000143EDE9C0(void*, void*);   // 0x0000000143EDE9C0
void sub_0000000143EDEB20(void*, void*);   // 0x0000000143EDEB20
void* sub_0000000143EE1D00(void*, void*, void*);   // 0x0000000143EE1D00
void* sub_0000000143EE1F60(void*, void*);   // 0x0000000143EE1F60
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00

// 0x0000000143EDCC90
void sub_0000000143EDCC90(Widget* pArg1, Object_143EDCC90* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EDCC90* pLocal2 = pArg2;
    Object_143EDCC90_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"OptionsPanelMessage", (void*)19)))
    {
        Object_143EDCC90_2 tLocal4;
        void* pLocal5;
        if ((pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal4, (void*)"CancelChanges", (void*)13))))
            sub_0000000143EDEB20(pArg1, sub_0000000140F86460(pArg2));
        else
        {
            void* pLocal6 = &pArg2->n88;
            Object_143EDCC90_3 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal7, (void*)"ResetToDefaults", (void*)15)))
                pArg1->Slot17(pArg1);
            else
            {
                void* pLocal8 = &pArg2->n88;
                Object_143EDCC90_4 tLocal9;
                if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"AcceptChanges", (void*)13)))
                    sub_0000000143EDE9C0(pArg1, sub_0000000140F86460(pArg2));
                else
                {
                    void* pLocal10;
                    void* pLocal11 = *(void**)sub_0000000143EE1F60(&pLocal10, pArg2);
                    void* pLocal12 = pLocal11;
                    void* pLocal13 = sub_0000000143EE5A00(&pArg1->n180);
                    void* pLocal14 = sub_0000000143EE5800(&pArg1->n180);
                    void* pLocal15 = sub_0000000143EE1D00(pLocal14, pLocal13, pLocal12);
                    if (pLocal15 != sub_0000000143EE5A00(&pArg1->n180))
                    {
                        Object_143EDCC90_5* pLocal16 = (Object_143EDCC90_5*)sub_0000000143EE3470(pLocal15);
                        pArg1->b198 = pLocal16->Slot1(pArg1) || pArg1->b198;
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    if (!nLocal1)
        pArg1->OnMessage(pArg2);
}
