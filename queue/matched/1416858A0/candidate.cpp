// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1416858A0;
struct Object_1416858A0_1;
struct Object_1416858A0_2;
struct Object_1416858A0_3;
struct Object_1416858A0_4;
struct Object_1416858A0_5;
struct Object_1416858A0_5
{
    char _unk0x00[0x90];
};
struct Object_1416858A0_4
{
    char _unk0x00[0x90];
};
struct Object_1416858A0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1416858A0_2
{
    char _unk0x00[0x90];
};
struct Object_1416858A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1416858A0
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
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26(void*);
    virtual void Slot27();
    virtual void Slot28(int);
    char _unk0x08[0xD8];
    int nE0;                                // 0xE0
    unsigned char nE4;                      // 0xE4
    char _unk0xE5[0x33];
    unsigned char n118;                     // 0x118
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_0000000141614980(void*, void*);   // 0x0000000141614980
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void* sub_0000000141689760(void*, int);   // 0x0000000141689760

// 0x00000001416858A0
void sub_00000001416858A0(Object_1416858A0* pArg1, Object_1416858A0_1* pArg2)
{
    sub_0000000141614980(pArg1, pArg2);
    Object_1416858A0_1* pLocal1 = pArg2;
    Object_1416858A0_2 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50() && GetGeneratedItemCount(pArg1) > 0)
    {
        Object_1416858A0_3* pLocal3 = (Object_1416858A0_3*)sub_0000000140699530(pArg2);
        D2UIWidgetStrc* pLocal4 = sub_0000000140561820(&pArg1->n118) ? (D2UIWidgetStrc*)sub_0000000141689760(pArg1, *(int*)sub_00000001405628F0(&pArg1->n118)) : nullptr;
        bool bLocal5 = pLocal4 && sub_00000001415E72F0(pLocal4);
        void* pLocal6 = &pArg2->n88;
        Object_1416858A0_4 tLocal7;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal7, (void*)"KeyDown", (void*)7)))
        {
            if (pArg1->nE4 && (!sub_0000000140336790() || bLocal5))
            {
                switch (pLocal3->n10)
                {
                case 36:
                    sub_00000001416872D0(pArg1, 0, 0, 2);
                    sub_000000014158F900();
                    break;
                case 35:
                    sub_00000001416872D0(pArg1, GetGeneratedItemCount(pArg1) - 1, 0, 2);
                    sub_000000014158F900();
                    break;
                case 38:
                    if (pArg1->nE0 == 2)
                    {
                        pArg1->Slot28(0);
                        sub_000000014158F900();
                    }
                    break;
                case 40:
                    if (pArg1->nE0 == 2)
                    {
                        pArg1->Slot28(1);
                        sub_000000014158F900();
                    }
                    break;
                case 37:
                    if (pArg1->nE0 == 1)
                    {
                        pArg1->Slot28(2);
                        sub_000000014158F900();
                    }
                    break;
                case 39:
                    if (pArg1->nE0 == 1)
                    {
                        pArg1->Slot28(3);
                        sub_000000014158F900();
                    }
                }
            }
            return;
        }
        void* pLocal8 = &pArg2->n88;
        Object_1416858A0_5 tLocal9;
        if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"ControllerActionBegin", (void*)21)) && pLocal3->n14 != 3 && pArg1->nE4 && (!sub_0000000140336790() || bLocal5))
            pArg1->Slot26(pLocal3);
    }
}
