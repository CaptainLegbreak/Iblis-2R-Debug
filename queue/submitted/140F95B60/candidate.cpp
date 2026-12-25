// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2RLoadingStrc;
struct LootFilterString;
struct Object_14069E350;
struct Object_1408AF210;
struct Object_140F95B60;
struct Object_140F95B60_1;
struct Object_140F95B60_2;
struct Object_140F984E0;
struct Object_140F99A40;
struct Object_140FA0D20;
struct Object_1415EC9C0;
struct Owner_00000001413418C0;
struct Object_140F95B60_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140F95B60_1
{
    char _unk0x00[0x18];
};
struct Object_140F95B60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140F984E0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Object_1415EC9C0* p170;                 // 0x170
    Object_14069E350* p178;                 // 0x178
    int n180;                               // 0x180
    char _unk0x184[0x54];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x28];
    unsigned char n201;                     // 0x201
};
struct Object_1415EC9C0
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

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001407447A0(void*);   // 0x00000001407447A0
void sub_0000000140787B80(void*);   // 0x0000000140787B80
void* sub_00000001408D7570(void*);   // 0x00000001408D7570
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0
void sub_0000000140F53BB0(int);   // 0x0000000140F53BB0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F54040(void*);   // 0x0000000140F54040
bool sub_0000000140F8F5E0();   // 0x0000000140F8F5E0
void sub_0000000140F984E0(Object_140F984E0*);   // 0x0000000140F984E0
void sub_0000000140F98520(Owner_00000001413418C0*);   // 0x0000000140F98520
void sub_0000000140F99A40(Object_140F99A40*);   // 0x0000000140F99A40
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
int bcStrCmp(void*, void*);   // 0x00000001437763E0
void sub_0000000143C649F0();   // 0x0000000143C649F0

// 0x0000000140F95B60
void sub_0000000140F95B60(Object_140F984E0* pArg1)
{
    int nLocal1 = 0;
    sub_00000001419C66D0((void*)"Playtest Saves", &nLocal1);
    if (nLocal1 == 0 && sub_0000000140F8F5E0())
        sub_00000001419C67D0((void*)"Playtest Saves", 1);
    int nLocal2 = g_000000014A890FD4 == 1 ? 0 : 1;
    Object_1415EC9C0* pLocal3 = pArg1->p170;
    sub_00000001415EB2B0(pLocal3, nLocal2, 0);
    unsigned char nLocal4 = !sub_0000000140336690() && sub_000000014069E350(pArg1->p178) > nullptr ? true : false;
    if (nLocal4)
    {
        Object_140F95B60* pLocal5 = (Object_140F95B60*)sub_0000000140F53D60();
        if (pLocal5)
        {
            Buffer tLocal6;
            bool bLocal7 = !bcStrCmp(&pLocal5->n10, sub_000000014033DC20(sub_0000000140F54040(&tLocal6)));
            FreeBuffer(tLocal6);
            if (bLocal7)
            {
                Object_14069E350* pLocal8 = pArg1->p178;
                Object_140F95B60_1 tLocal9;
                int nLocal10 = ((Object_140F95B60_2*)sub_00000001408D7570(sub_0000000140F53AC0(&tLocal9)))->n08;
                sub_00000001416007D0((Object_1408AF210*)pLocal8, nLocal10, 0, 1);
                sub_0000000140787B80(&tLocal9);
            }
            else
            {
                sub_0000000140F53BB0(0);
                Object_14069E350* pLocal11 = pArg1->p178;
                sub_00000001416007D0((Object_1408AF210*)pLocal11, 0, 0, 1);
                pArg1->n201 = nLocal4;
            }
        }
        else
        {
            sub_0000000140F53BB0(0);
            Object_14069E350* pLocal12 = pArg1->p178;
            sub_00000001416007D0((Object_1408AF210*)pLocal12, 0, 0, 1);
            pArg1->n201 = nLocal4;
        }
    }
    sub_0000000140F984E0(pArg1);
    pArg1->n180 = pArg1->n168;
    sub_0000000140F98520((Owner_00000001413418C0*)pArg1);
    sub_0000000140F99A40((Object_140F99A40*)pArg1);
    if (sub_0000000140336690())
    {
        void* pLocal13 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p178);
        if (pLocal13)
        {
            void* pLocal14 = sub_000000014069D660(pLocal13, (void*)"Name");
            if (pLocal14)
            {
                void* pLocal15 = sub_00000001407447A0(pLocal14);
                sub_0000000140387B90((LootFilterString*)(&pArg1->n1D8), sub_000000014033DC20(pLocal15));
            }
        }
        pArg1->p170->Slot9(0);
        pArg1->p170->Slot10(0);
    }
    sub_0000000143C649F0();
    OnOpened((D2RLoadingStrc*)pArg1);
}
