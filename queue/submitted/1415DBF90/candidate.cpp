// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1415DBF90;
struct Object_1415DBF90_1;
struct Object_1415DBF90_2;
struct Object_1415DBF90_3;
struct Object_1415DBF90_4;
struct Object_1415DBF90_5;
struct Object_1415DD740;
struct Object_1415E6740;
struct Widget;
struct Object_1415DBF90_5
{
    char _unk0x00[0x90];
};
struct Object_1415DBF90_4
{
    char _unk0x00[0x90];
};
struct Object_1415DBF90_3
{
    char _unk0x00[0x90];
};
struct Object_1415DBF90_2
{
    char _unk0x00[0x90];
};
struct Object_1415DBF90_1
{
    char _unk0x00[0x90];
};
struct Object_1415DBF90
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_1415DD740
{
    char _unk0x00[0x40];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x679];
    unsigned char n679;                     // 0x679
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1];
    unsigned char n67C;                     // 0x67C
    unsigned char n67D;                     // 0x67D
};
struct Object_1415E6740
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415DC800(void*);   // 0x00000001415DC800
bool sub_00000001415DC860(void*, unsigned char);   // 0x00000001415DC860
void* sub_00000001415DD660(void*, void*, void*);   // 0x00000001415DD660
bool sub_00000001415DD740(Object_1415DD740*);   // 0x00000001415DD740
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001415DBF90
void sub_00000001415DBF90(D2UIWidgetStrc* pArg1, Object_1415E6740* pArg2)
{
    bool bLocal1 = false;
    if (!pArg1->n67A)
    {
        Object_1415DBF90* pLocal2 = (Object_1415DBF90*)sub_0000000140699530(pArg2);
        Object_1415DD740 tLocal3;
        sub_00000001415DD660(&tLocal3, pArg1, pLocal2);
        bool bLocal4 = sub_00000001415E72B0(pArg1) || pArg1->n679;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xC6C9A21286AF9D8ULL:
            if (sub_00000001415DD740(&tLocal3))
                bLocal1 = sub_00000001415DC800(pArg1);
            break;
        case 0xBDF8DAFF2E44666FULL:
            if (bLocal4 && !sub_000000014158EA50())
                bLocal1 = sub_00000001415DC800(pArg1);
            break;
        case 0x8BB70AFDE97BD9B1ULL:
            if (sub_00000001415DD740(&tLocal3))
                bLocal1 = sub_00000001415DC860(pArg1, 1);
            break;
        case 0xB9DE53B4AD0A6606ULL:
            if (bLocal4)
                bLocal1 = sub_00000001415DC860(pArg1, sub_00000001415E72B0(pArg1));
            break;
        case 0x1E439768F7DD4594ULL:
            if (!sub_000000014158EA50())
            {
                bool bLocal5 = pLocal2->n10 == 0 && sub_00000001415E72F0(pArg1);
                bool bLocal6 = !pArg1->n67D || pLocal2->n19;
                bool bLocal7 = pLocal2->n10 == 23 && pArg1->n67C;
                if (bLocal5 && bLocal6 || bLocal7)
                {
                    sub_00000001415DC800(pArg1);
                    sub_00000001415DC860(pArg1, 1);
                    bLocal1 = true;
                }
            }
        }
        if (bLocal1)
            sub_000000014158F900();
        else
            sub_00000001415E6740((Widget*)pArg1, pArg2);
        return;
    }
    void* pLocal8 = &pArg2->n88;
    Object_1415DBF90_1 tLocal9;
    if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"MouseMove", (void*)9)))
    {
        sub_00000001415E6740((Widget*)pArg1, pArg2);
        return;
    }
    Object_1415DBF90_2 tLocal10;
    Object_1415DBF90_3 tLocal11;
    Object_1415DBF90_4 tLocal12;
    Object_1415DBF90_5 tLocal13;
    void* pLocal14;
    void* pLocal15;
    void* pLocal16;
    void* pLocal17;
    if (sub_00000001415E72B0(pArg1) && ((pLocal17 = &pArg2->n88, sub_00000001403670A0(pLocal17, sub_000000014035B680(&tLocal13, (void*)"LeftMouseButtonDown", (void*)19))) || (pLocal16 = &pArg2->n88, sub_00000001403670A0(pLocal16, sub_000000014035B680(&tLocal12, (void*)"RightMouseButtonDown", (void*)20))) || (pLocal15 = &pArg2->n88, sub_00000001403670A0(pLocal15, sub_000000014035B680(&tLocal11, (void*)"LeftMouseButtonUp", (void*)17))) || (pLocal14 = &pArg2->n88, sub_00000001403670A0(pLocal14, sub_000000014035B680(&tLocal10, (void*)"RightMouseButtonUp", (void*)18)))))
        sub_000000014158F900();
}
