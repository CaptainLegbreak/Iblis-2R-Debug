// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cctype>

struct Object_14161D8D0;
struct Object_14161D8D0_1;
struct Object_14161D8D0_2;
struct Object_14161D8D0_3;
struct Object_14161D8D0_4;
struct Object_14161D8D0_5;
struct Object_14161D8D0_6;
struct Object_14161E6F0;
struct Object_14161E7C0;
struct Object_14161EA50;
struct Object_14161D8D0_6
{
    char _unk0x00[0x90];
};
struct Object_14161D8D0_5
{
    char _unk0x00[0x90];
};
struct Object_14161D8D0_4
{
    char _unk0x00[0x90];
};
struct Object_14161D8D0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14161D8D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14161D8D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14161D8D0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14161E7C0
{
    char _unk0x00[0x589];
    unsigned char n589;                     // 0x589
    char _unk0x58A[0xF3E];
    int n14C8;                              // 0x14C8
    char _unk0x14CC[0x18];
    unsigned char n14E4;                    // 0x14E4
    char _unk0x14E5[0x7];
    int n14EC;                              // 0x14EC
    unsigned char n14F0;                    // 0x14F0
    unsigned char n14F1;                    // 0x14F1
    char _unk0x14F2[0xE];
    Object_14161D8D0_2 t1500;               // 0x1500
    char _unk0x1508[0xB88];
    Object_14161D8D0 t2090;                 // 0x2090
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
void sub_00000001416028B0(void*, void*);   // 0x00000001416028B0
bool sub_0000000141605610(void*);   // 0x0000000141605610
void sub_000000014161E6F0(Object_14161E6F0*);   // 0x000000014161E6F0
void sub_000000014161E7C0(Object_14161E7C0*);   // 0x000000014161E7C0
void sub_000000014161E960(void*);   // 0x000000014161E960
void sub_000000014161E9D0(void*);   // 0x000000014161E9D0
void sub_000000014161EA50(Object_14161EA50*);   // 0x000000014161EA50
void* sub_000000014161F390(void*);   // 0x000000014161F390

// 0x000000014161D8D0
void sub_000000014161D8D0(Object_14161E7C0* pArg1, Object_14161D8D0_1* pArg2)
{
    (&pArg1->t2090)->Slot4(pArg2);
    (&pArg1->t1500)->Slot4(pArg2);
    unsigned char nLocal1 = 0;
    Object_14161D8D0_3* pLocal2 = (Object_14161D8D0_3*)sub_0000000140699530(pArg2);
    Object_14161D8D0_1* pLocal3 = pArg2;
    Object_14161D8D0_4 tLocal4;
    Object_14161D8D0_5 tLocal5;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal5, (void*)"InputMessage", (void*)12)) && (unsigned long long)sub_0000000140699710(&pArg2->n88) != (unsigned long long)sub_0000000140699710(sub_000000014035B680(&tLocal4, (void*)"LeftMouseButtonUp", (void*)17)) && !sub_000000014158EA50() && pArg1->n589)
    {
        char cLocal6;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xB6B6F0A8C4AA4214ULL:
            cLocal6 = (char)pLocal2->n10;
            if (!isdigit(cLocal6) || sub_0000000140561820(&pArg1->n14E4) && *(int*)sub_00000001405628F0(&pArg1->n14E4) >= pArg1->n14C8)
                nLocal1 = 1;
            break;
        case 0xC6C9A21286AF9D8ULL:
            if (pLocal2->n10 == 38 && sub_0000000141605610(pArg1))
            {
                sub_000000014161E960(pArg1);
                nLocal1 = 1;
            }
            else if (pLocal2->n10 == 40 && sub_0000000141605610(pArg1))
            {
                sub_000000014161E9D0(pArg1);
                nLocal1 = 1;
            }
            if (pArg1->n14F0)
                sub_000000014161E7C0(pArg1);
            break;
        case 0x8BB70AFDE97BD9B1ULL:
            if (pLocal2->n10 == 38 || pLocal2->n10 == 40)
            {
                sub_000000014161EA50((Object_14161EA50*)pArg1);
                nLocal1 = 1;
            }
            break;
        case 0x1E439768F7DD4594ULL:
            if (pLocal2->n10 == 15 && sub_0000000141605610(pArg1))
            {
                sub_000000014161E960(pArg1);
                nLocal1 = 1;
            }
            else if (pLocal2->n10 == 16 && sub_0000000141605610(pArg1))
            {
                sub_000000014161E9D0(pArg1);
                nLocal1 = 1;
            }
            if (pArg1->n14F0)
                sub_000000014161E7C0(pArg1);
            break;
        case 0x4D833CC71F08B3C0ULL:
            if (pLocal2->n10 == 15 || pLocal2->n10 == 16)
            {
                sub_000000014161EA50((Object_14161EA50*)pArg1);
                nLocal1 = 1;
            }
            break;
        case 0x87A68230A588578DULL:
            if (sub_00000001415E72B0(pArg1) || sub_0000000141605610(pArg1))
            {
                pArg1->n14EC = pLocal2->n10 / 120;
                sub_000000014161E7C0(pArg1);
                nLocal1 = 1;
            }
        }
    }
    else
    {
        Object_14161D8D0_1* pLocal7 = pArg2;
        Object_14161D8D0_6 tLocal8;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal8, (void*)"NumericInputTextBoxWidgetMessage", (void*)32)))
        {
            Object_14161E7C0* pLocal9 = *(Object_14161E7C0**)sub_000000014161F390(pArg2);
            if (pLocal9 && pLocal9 == pArg1)
            {
                switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
                {
                case 0x6993480BCA205011ULL:
                    if (!pArg1->n14F0)
                    {
                        sub_000000014161E960(pArg1);
                        pArg1->n14F1 = 1;
                    }
                    sub_000000014161E7C0(pArg1);
                    break;
                case 0x9A9A70CFFD339B38ULL:
                    if (!pArg1->n14F0)
                    {
                        sub_000000014161E9D0(pArg1);
                        pArg1->n14F1 = 1;
                    }
                    sub_000000014161E7C0(pArg1);
                }
            }
        }
    }
    if (nLocal1)
        sub_000000014158F900();
    else
        sub_00000001416028B0(pArg1, pArg2);
    sub_000000014161E6F0((Object_14161E6F0*)pArg1);
}
