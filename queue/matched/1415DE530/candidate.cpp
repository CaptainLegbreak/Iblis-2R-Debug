// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415DE530;
struct Object_1415DE530_1;
struct Object_1415DE530_2;
struct Object_1415E38A0;
struct Object_1415DE530_2
{
    void* _unk0x00[2];
};
struct Object_1415DE530_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1415DE530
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
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};
struct Object_1415E38A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001415E1D70(void*, void*, void*);   // 0x00000001415E1D70
void sub_00000001415E1FC0(void*, void*, void*);   // 0x00000001415E1FC0
void* sub_00000001415E2130(void*, void*);   // 0x00000001415E2130
bool sub_00000001415E38A0(Object_1415E38A0*);   // 0x00000001415E38A0
void* sub_00000001415E4970(void*);   // 0x00000001415E4970
void* sub_00000001415E4C60(void*);   // 0x00000001415E4C60
void sub_00000001415E5470(void*, void*);   // 0x00000001415E5470

// 0x00000001415DE530
void sub_00000001415DE530(Object_1415DE530* pArg1, Object_1415E38A0* pArg2)
{
    if (sub_00000001415E38A0(pArg2))
    {
        void* pLocal1 = sub_00000001415E4C60(&pArg1->n88);
        void* pLocal2 = sub_00000001415E4970(&pArg1->n88);
        Object_1415DE530_1* pLocal3 = (Object_1415DE530_1*)sub_00000001415E1D70(pLocal2, pLocal1, pArg2);
        if ((void*)pLocal3 != (void*)sub_00000001415E4C60(&pArg1->n88))
            Erase(&pLocal3->n10, &pArg2->n10);
        else
        {
            void* pLocal4 = &pArg1->n88;
            sub_00000001415E5470(pLocal4, pArg2);
            Object_1415DE530_2 tLocal5;
            void* pLocal6 = *(void**)sub_00000001415E2130(&tLocal5, pArg1);
            void* pLocal7 = pLocal6;
            void* pLocal8 = sub_00000001415E4C60(&pArg1->n88);
            void* pLocal9 = sub_00000001415E4970(&pArg1->n88);
            sub_00000001415E1FC0(pLocal9, pLocal8, pLocal7);
        }
        pArg1->Slot13();
    }
}
