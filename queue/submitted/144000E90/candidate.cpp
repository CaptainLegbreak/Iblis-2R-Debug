// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ButtonWidgetStrc;
struct Object_14038FF10;
struct Object_1406A3D40;
struct Object_140F82E00;
struct Object_140FA2E40;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_144000E90;
struct Object_144000E90_1;
struct Object_144000E90_2;
struct Object_144000E90_3;
struct Object_144000E90_4;
struct Object_144000E90_5;
struct Object_144000E90_6;
struct Owner_00000001413418C0;
struct Object_144000E90_6
{
    void* _unk0x00[134];
};
struct Object_144000E90_5
{
    void* _unk0x00[5];
};
struct Object_144000E90_4
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_144000E90_3
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
    char _unk0x41A[0x6];
};
struct Object_144000E90_2
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};
struct Object_144000E90_1
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};
struct Object_144000E90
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
struct Owner_00000001413418C0
{
    char _unk0x00[0x168];
    D2ButtonWidgetStrc* p168;               // 0x168
    char _unk0x170[0x18];
    Object_14038FF10* p188;                 // 0x188
    char _unk0x190[0x8];
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
    char _unk0x19A[0x5E];
    void* p1F8;                             // 0x1F8
    unsigned char n200;                     // 0x200
};
struct Object_14038FF10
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
extern char g_000000014B84D488[];   // 0x000000014B84D488
extern char g_000000014B84D4B0[];   // 0x000000014B84D4B0
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_0000000140F54750(void*);   // 0x0000000140F54750
bool sub_0000000140F82E00(Object_140F82E00*);   // 0x0000000140F82E00
void sub_0000000140FA2E20();   // 0x0000000140FA2E20
void sub_0000000140FA2E40(Object_140FA2E40*);   // 0x0000000140FA2E40
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void sub_000000014103E670();   // 0x000000014103E670
bool sub_000000014103EDC0();   // 0x000000014103EDC0
void sub_000000014158EC70();   // 0x000000014158EC70
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
bool sub_000000014158FC90();   // 0x000000014158FC90
void sub_000000014158FF60(void*);   // 0x000000014158FF60
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void* sub_0000000141980FB0(void*, void*);   // 0x0000000141980FB0
void sub_00000001419A41B0(void*);   // 0x00000001419A41B0
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void* sub_0000000143C694B0(void*, void*);   // 0x0000000143C694B0
bool sub_0000000144002DC0();   // 0x0000000144002DC0
void sub_00000001440042D0(void*);   // 0x00000001440042D0
void sub_0000000144006220(void*);   // 0x0000000144006220
void* sub_00000001440088C0(void*, void*);   // 0x00000001440088C0
bool sub_0000000144008CB0(void*, void*);   // 0x0000000144008CB0
void* sub_000000014400A770(void*, void*, void*);   // 0x000000014400A770
void* sub_000000014400B5A0(void*, void*);   // 0x000000014400B5A0
float sub_000000014400B9C0(void*);   // 0x000000014400B9C0
void* sub_000000014400BA20(void*, void*);   // 0x000000014400BA20
void* sub_000000014400BB10(void*);   // 0x000000014400BB10
void* sub_000000014400D3E0(void*);   // 0x000000014400D3E0

// 0x0000000144000E90
void sub_0000000144000E90(Owner_00000001413418C0* pArg1)
{
    if (pArg1->p188 && sub_000000014038FF10(pArg1->p188) && sub_000000014103EDC0())
    {
        sub_000000014103E670();
        pArg1->p188->Slot9(0);
        pArg1->p188->Slot10(0);
        Object_144000E90* pLocal1 = (Object_144000E90*)sub_00000001415B16D0(pArg1, (void*)"InputContainer");
        if (pLocal1)
        {
            pLocal1->Slot9(true);
            pLocal1->Slot10(true);
            pLocal1->Slot6();
        }
    }
    if (!sub_0000000140336690())
    {
        void* pLocal2 = sub_000000014082CE60(pArg1, (void*)"InputText");
        int nLocal3 = (int)sub_0000000140363840(sub_00000001408F4AF0(pLocal2));
        if (nLocal3 > 0)
        {
            if (!pArg1->n199 && !sub_00000001403975D0(g_000000014B84D488) && sub_0000000140F54750(sub_000000014033DC20(sub_00000001408F4AF0(pLocal2))))
                sub_00000001415DAB10(pArg1->p168);
            else
                sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p168);
        }
        else
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p168);
        sub_0000000143C694B0(g_000000014B84D4B0, sub_00000001408F4AF0(pLocal2));
    }
    Object_14038FF10* pLocal4 = (Object_14038FF10*)UISystem::GetPanel((void*)"DismissableModal");
    unsigned char nLocal5 = !sub_000000014158FC90() && (!pLocal4 || !sub_000000014038FF10(pLocal4)) ? false : true;
    if (g_000000014A890FD4 == 1 && !sub_0000000143C5C640() && !nLocal5)
        sub_000000014158EC70();
    sub_0000000140FA2E20();
    if (pArg1->p1F8)
        sub_0000000140FA2E40((Object_140FA2E40*)sub_000000014400D3E0(pArg1->p1F8));
    if (sub_0000000144008CB0(&pArg1->n200, nullptr) && Byte(sub_0000000140F82E00((Object_140F82E00*)(&((Object_144000E90_1*)sub_000000014400BB10(&pArg1->n200))->n2A))) != Byte(0))
    {
        bool bLocal6 = sub_0000000140F82E00((Object_140F82E00*)(&((Object_144000E90_2*)sub_000000014400BB10(&pArg1->n200))->n2A));
        Object_144000E90_3 tLocal7;
        sub_000000014400B5A0(&tLocal7, &((Object_144000E90_4*)sub_000000014400BB10(&pArg1->n200))->n40);
        bool bLocal8 = Byte(bLocal6) == Byte(1) && tLocal7.n418 && !tLocal7.n419;
        if (bLocal8)
            sub_00000001440042D0(pArg1);
        else
        {
            Object_144000E90_5 tLocal9;
            Object_144000E90_5* pLocal10 = &tLocal9;
            Object_144000E90_6 tLocal11;
            Object_144000E90_6* pLocal12 = &tLocal11;
            sub_000000014158FF60(sub_00000001440088C0(pLocal10, sub_000000014400A770(pLocal12, &bLocal6, &tLocal7)));
        }
        void* pLocal13;
        sub_0000000141980FB0(&pLocal13, nullptr);
        sub_000000014400BA20(&pArg1->n200, &pLocal13);
        sub_00000001419A41B0(&pLocal13);
        sub_000000014400B9C0(&tLocal7);
    }
    void* pLocal14 = sub_00000001415B16D0(pArg1, (void*)"InputContainer");
    if (pLocal14)
    {
        Object_1415FD020* pLocal15 = (Object_1415FD020*)sub_0000000140FC06B0(pLocal14, (void*)"LadderToggle");
        if (pLocal15)
        {
            if (!sub_0000000144002DC0())
            {
                sub_00000001415FBDC0(pLocal15, 0);
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal15);
            }
            else if (sub_00000001406A3D40((Object_1406A3D40*)pLocal15))
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal15);
        }
    }
    if (pArg1->n198)
    {
        sub_0000000144006220(pArg1);
        pArg1->n198 = 0;
    }
    Update(pArg1);
}
