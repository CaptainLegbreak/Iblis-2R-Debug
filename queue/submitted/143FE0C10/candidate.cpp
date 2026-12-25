// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1408AF210;
struct Object_14161A350;
struct Object_143FE0C10;
struct Object_143FE0C10_1;
struct Object_143FE0C10_2;
struct Object_143FE0C10_3;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct Object_143FE0C10_3
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143FE0C10_2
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143FE0C10_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143FE0C10
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Object_1408AF210* p170;                 // 0x170
    Object_1408AF210* p178;                 // 0x178
};
struct Object_140356B90
{
    void* _unk0x00[36];
};
struct sub_0000000140355A80_Arg : Object_140356B90
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void* sub_00000001403FA370(void*, void*);   // 0x00000001403FA370
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* sub_0000000141600200(void*);   // 0x0000000141600200
void* sub_000000014161A350(Object_14161A350*, void*);   // 0x000000014161A350
bool sub_0000000143C5CD10(void*);   // 0x0000000143C5CD10

// 0x0000000143FE0C10
void sub_0000000143FE0C10(Object_143FE0C10* pArg1)
{
    if (pArg1->p170 && !sub_00000001408AF210(pArg1->p170))
    {
        for (int nLocal1 = 0; nLocal1 < pArg1->n168; ++nLocal1)
        {
            Object_143FE0C10_1* pLocal2 = (Object_143FE0C10_1*)sub_0000000141600200(pArg1->p170);
            if (pLocal2)
            {
                pLocal2->Slot9(0);
                pLocal2->Slot10(0);
            }
        }
    }
    if (pArg1->p178 && !sub_00000001408AF210(pArg1->p178))
    {
        for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
        {
            Object_143FE0C10_2* pLocal4 = (Object_143FE0C10_2*)sub_0000000141600200(pArg1->p178);
            if (pLocal4)
            {
                pLocal4->Slot9(0);
                pLocal4->Slot10(0);
                if (nLocal3 == 2)
                    ((Object_143FE0C10_3*)sub_00000001406A3DB0(pLocal4))->n58 = 1;
            }
        }
    }
    void* pLocal5;
    if (sub_0000000143C5CD10(&pLocal5))
    {
        sub_0000000140355A80_Arg tLocal6{sub_000000014035B680((void*)"ContextMenuActions", (void*)18), sub_000000014035B680((void*)"ShowInLadder", (void*)12)};
        sub_00000001403FA370(&tLocal6, &pLocal5);
        Object_1408AF210* pLocal7 = pArg1->p178;
        void* pLocal8 = sub_00000001406A3090(&tLocal6);
        sub_000000014161A350((Object_14161A350*)pLocal7, pLocal8);
        sub_0000000140356B90(&tLocal6);
    }
}
