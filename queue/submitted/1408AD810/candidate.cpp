// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140419BF0(D2AssertSite*, const char*, ...);   // 0x0000000140419BF0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419BF0(&site, message); }() && (__debugbreak(), 0))))

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069E520;
struct Object_1408AD810;
struct Object_1408AD810_1;
struct Object_1408AD810_10;
struct Object_1408AD810_11;
struct Object_1408AD810_2;
struct Object_1408AD810_3;
struct Object_1408AD810_4;
struct Object_1408AD810_5;
struct Object_1408AD810_6;
struct Object_1408AD810_7;
struct Object_1408AD810_8;
struct Object_1408AD810_9;
struct Object_1408AF2F0;
struct Object_1416D5F80_4;
struct Object_1408AD810_11
{
    void* _unk0x00[2];
};
struct Object_1408AD810_9
{
    char _unk0x00[0x10];
};
struct Object_1408AD810_10
{
    char _unk0x00[0x8];
    Object_1408AD810_9 t08;                 // 0x08
};
struct Object_1408AD810_8
{
    void* _unk0x00[1];
};
struct Object_1408AD810_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_3
{
    void* _unk0x00[2];
};
struct Object_1408AD810_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
};
struct Object_1408AD810_1
{
    void sub_00000001408AD810(Object_1408AD810_2* pArg2);
    char _unk0x00[0x48];
    long long n48;                          // 0x48
    char _unk0x50[0x118];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3];
    int n16C;                               // 0x16C
    char _unk0x170[0xB0];
    int n220;                               // 0x220
    int n224;                               // 0x224
    char _unk0x228[0x10];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x7];
    void* p240;                             // 0x240
    void* m_listBox;                        // 0x248
};
struct Object_1408AD810
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041E630_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14041E630
{
    void* _unk0x00[1];
};
struct Object_1416D5F80_4
{
    void* _unk0x00[2];
};
struct Object_14069E520
{
    virtual void Slot0();
    virtual void Slot1();
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_0000000140727640(void*, void*, void*);   // 0x0000000140727640
void sub_00000001408AD570(void*);   // 0x00000001408AD570
void sub_00000001408AD6C0(void*, void*, void*, void*);   // 0x00000001408AD6C0
void* sub_00000001408AE970(void*, void*, void*);   // 0x00000001408AE970
void* sub_00000001408AE9B0(void*);   // 0x00000001408AE9B0
void* sub_00000001408AEB40(void*, void*);   // 0x00000001408AEB40
void* sub_00000001408AF260(void*);   // 0x00000001408AF260
void sub_00000001408AF2F0(Object_1408AF2F0*, void*);   // 0x00000001408AF2F0
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0A30(void*, void*);   // 0x00000001415B0A30
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void* sub_0000000141600200(void*);   // 0x0000000141600200
void* sub_00000001416D5F80(Object_1416D5F80_4*, int, int);   // 0x00000001416D5F80

// 0x00000001408AD810
void Object_1408AD810_1::sub_00000001408AD810(Object_1408AD810_2* pArg2)
{
    Object_1408AD810 tLocal1;
    tLocal1.f00 = 0.0f;
    tLocal1.f04 = 0.0f;
    this->n48 = *(long long*)&tLocal1;
    this->n238 = pArg2->n00 != 0 ? true : false;
    int nLocal2 = 0;
    int nLocal3 = 0;
    this->n220 = pArg2->n10;
    this->n224 = pArg2->n14;
    sub_00000001408AD6C0(this, &nLocal2, &nLocal3, pArg2);
    Object_14041E630_1 tLocal4;
    GetRect(this, &tLocal4);
    tLocal4.n08 = nLocal2;
    tLocal4.n0C = nLocal3 * pArg2->n1C;
    Object_1408AD810_3 tLocal5;
    tLocal4 = *(Object_14041E630_1*)sub_000000014041E320(&tLocal5, &tLocal4, &this->n168);
    sub_00000001415B0A30(this, &tLocal4);
    void* pLocal6 = sub_00000001415B16D0(this, (void*)"DialogBorder");
    if (pLocal6)
    {
        Object_14041E630 tLocal7;
        sub_00000001415B0B50(pLocal6, sub_000000014041E630(&tLocal4, &tLocal7));
    }
    void* pLocal8 = this->p240;
    Object_1408AF2F0* pLocal9 = (Object_1408AF2F0*)sub_00000001408AEB40(pLocal8, (void*)"ListTemplate");
    Object_1408AD810_4 tLocal10;
    tLocal10.n00 = tLocal4.n08;
    tLocal10.n04 = nLocal3 * pArg2->n18;
    sub_00000001415B0B50(pLocal9, &tLocal10);
    Object_1408AD810_5 tLocal11;
    tLocal11.n00 = tLocal4.n08;
    tLocal11.n04 = nLocal3;
    sub_00000001408AF2F0(pLocal9, &tLocal11);
    void* pLocal12 = this->p240;
    void* pLocal13 = sub_00000001406994F0(pLocal12, (void*)"TextTemplate");
    Object_1408AD810_6 tLocal14;
    tLocal14.n00 = tLocal4.n08;
    tLocal14.n04 = nLocal3;
    sub_00000001415B0B50(pLocal13, &tLocal14);
    void* pLocal15 = sub_00000001415B16D0(this, (void*)"ActiveElements");
    for (int nLocal16 = 0; nLocal16 < pArg2->n1C; ++nLocal16)
    {
        int nLocal17 = nLocal16 - (pArg2->n1C - pArg2->n18);
        Object_1408AD810_7 tLocal18;
        tLocal18.n00 = 0;
        tLocal18.n04 = nLocal3 * nLocal16 + this->n16C;
        Object_14069E520* pLocal19 = nullptr;
        if (nLocal17 >= 0)
        {
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
            D2_ASSERT_TEXT_MESSAGE((&pArg2[nLocal16] + 1)->n28 != 0, "dialogData->Line[i].bSelectable", "Encountered a non-selectable dialog line after a selectable one.");
            if (nLocal17 == 0)
            {
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
                D2_ASSERT(m_listBox == nullptr);
                this->m_listBox = sub_00000001408AE970(pLocal15, pLocal9, (void*)"List");
                void* pLocal20 = this->m_listBox;
                sub_00000001415B0AE0(pLocal20, &tLocal18);
            }
            void* pLocal21 = sub_00000001408AE9B0(sub_0000000141600200(this->m_listBox));
            if (pLocal21)
            {
                pLocal19 = (Object_14069E520*)sub_00000001408AF260(pLocal21);
                Object_1408AD810_8 tLocal22;
                sub_00000001415B0B50(pLocal19, sub_000000014069E4D0(pLocal21, &tLocal22));
            }
        }
        else
        {
            pLocal19 = (Object_14069E520*)sub_0000000140727640(pLocal15, pLocal13, (void*)"DialogText");
            Object_1408AD810_9 tLocal23;
            Object_1416D5F80_4 tLocal24;
            tLocal23 = *(Object_1408AD810_9*)sub_00000001416D5F80(&tLocal24, (&pArg2[nLocal16] + 1)->n1C, 5);
            ((Object_1408AD810_10*)sub_000000014069E520(pLocal19))->t08 = tLocal23;
            sub_00000001415B0AE0(pLocal19, &tLocal18);
        }
        Object_1408AD810_11 tLocal25;
        sub_0000000140384160(&tLocal25, &pArg2[nLocal16].n30);
        sub_00000001415D8460(pLocal19, &tLocal25);
        pLocal19->Slot1();
    }
    sub_00000001408AD570(this);
}
