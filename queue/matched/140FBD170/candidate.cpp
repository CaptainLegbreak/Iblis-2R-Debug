// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_1406A3D40;
struct Object_1406A3D60;
struct Object_140FBD170;
struct Object_140FBD170_1;
struct Object_140FBD170_2;
struct Object_140FBD170_3;
struct Object_140FBD170_4;
struct Object_140FBD170_5;
struct Object_140FBD170_6;
struct Object_140FBD170_7;
struct sub_00000001415FBD30_Object;
struct Object_140FBD170_7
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
struct Object_140FBD170_6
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
struct Object_140FBD170_5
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140FBD170_3
{
    void* _unk0x00[2];
};
struct Object_140FBD170_4
{
    char _unk0x00[0x8];
    Object_140FBD170_3 t08;                 // 0x08
};
struct Object_140FBD170_1
{
    void* _unk0x00[2];
};
struct Object_140FBD170_2
{
    char _unk0x00[0x8];
    Object_140FBD170_1 t08;                 // 0x08
};
#pragma pack(push, 1)
struct Object_140FBD170
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0xB7];
    int n388;                               // 0x388
    char _unk0x38C[0x8];
    unsigned char n394;                     // 0x394
    char _unk0x395[0xF];
    Object_140FBD170_3 t3A4;                // 0x3A4
    unsigned char n3B4;                     // 0x3B4
    char _unk0x3B5[0x2B];
    sub_00000001415FBD30_Object* ap3E0[1];  // 0x3E0
    char _unk0x3E8[0x48];
    Object_140FBD170_6* p430;               // 0x430
    Object_140FBD170_7* p438;               // 0x438
};
#pragma pack(pop)
struct Object_14069E350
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

void sub_000000014068BF30(void*);   // 0x000000014068BF30
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_00000001406A3D60(Object_1406A3D60*);   // 0x00000001406A3D60
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
void* sub_0000000140FBD5C0(void*);   // 0x0000000140FBD5C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140FBD8E0(void*);   // 0x0000000140FBD8E0
void* sub_0000000140FC0670(void*, int);   // 0x0000000140FC0670
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FBD170
void* sub_0000000140FBD170(Object_140FBD170* pArg1, int nArg2)
{
    sub_00000001415FBD30_Object* pLocal1 = pArg1->ap3E0[pArg1->n388];
    if (pLocal1)
    {
        sub_00000001415FBDC0(pLocal1, 0);
        Object_140FBD170_1* pLocal2 = (Object_140FBD170_1*)(sub_00000001406A3D40((Object_1406A3D40*)pLocal1) ? &pArg1->n394 : &pArg1->n3B4);
        Object_140FBD170_1 tLocal3;
        tLocal3 = *pLocal2;
        ((Object_140FBD170_2*)sub_00000001406A3D60((Object_1406A3D60*)pLocal1))->t08 = tLocal3;
        Object_14069E350* pLocal4 = (Object_14069E350*)sub_00000001415B16D0(pLocal1, (void*)"Container");
        if (pLocal4)
        {
            pLocal4->Slot9(0);
            pLocal4->Slot10(0);
            if (sub_00000001408F4C40(&pArg1->n2D0) && *(unsigned int*)sub_00000001408F4C80(&pArg1->n2D0) >= 0 && (unsigned long long)*(unsigned int*)sub_00000001408F4C80(&pArg1->n2D0) < (unsigned long long)sub_000000014069E350(pLocal4))
            {
                sub_00000001415FBD30_Object* pLocal5 = (sub_00000001415FBD30_Object*)sub_0000000140FC0670(pLocal4, *(int*)sub_00000001408F4C80(&pArg1->n2D0));
                if (pLocal5)
                {
                    sub_00000001415FBDC0(pLocal5, 0);
                    sub_0000000140FBD8E0(pArg1);
                    sub_000000014068BF30(&pArg1->n2D0);
                }
            }
        }
    }
    sub_00000001415FBD30_Object* pLocal6 = pArg1->ap3E0[nArg2];
    if (pLocal6)
    {
        sub_00000001415FBDC0(pLocal6, 1);
        Object_140FBD170_3 tLocal7;
        tLocal7 = pArg1->t3A4;
        ((Object_140FBD170_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal6))->t08 = tLocal7;
        Object_140FBD170_5* pLocal8 = (Object_140FBD170_5*)sub_00000001415B16D0(pLocal6, (void*)"Container");
        if (pLocal8)
        {
            pLocal8->Slot9(true);
            pLocal8->Slot10(true);
            if (nArg2 == 0)
            {
                if (pArg1->p430)
                {
                    pArg1->p430->Slot9(0);
                    pArg1->p430->Slot10(0);
                }
                if (pArg1->p438)
                {
                    pArg1->p438->Slot9(0);
                    pArg1->p438->Slot10(0);
                }
            }
        }
    }
    pArg1->n388 = nArg2;
    return sub_0000000140FBD5C0(pArg1);
}
