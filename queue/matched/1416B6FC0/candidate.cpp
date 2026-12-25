// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1416B6FC0;
struct Object_1416B6FC0_1;
struct Object_1416B6FC0_2;
struct Object_1416B72A0;
struct UISystem;
struct Object_1416B6FC0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1416B6FC0_1
{
    char _unk0x00[0x90];
};
struct Object_1416B6FC0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1416B72A0
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(void*, void*);   // 0x00000001415E6740
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001416B72A0(Object_1416B72A0*, unsigned char);   // 0x00000001416B72A0

// 0x00000001416B6FC0
void sub_00000001416B6FC0(Object_1416B72A0* pArg1, Object_1416B6FC0* pArg2)
{
    Object_1416B6FC0* pLocal1 = pArg2;
    Object_1416B6FC0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal3 = 0;
        Object_1416B6FC0_2* pLocal4;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xBDF8DAFF2E44666FULL:
            if (sub_00000001415E72B0(pArg1))
            {
                sub_00000001416B72A0(pArg1, 1);
                ((UISystem*)(&pArg1->n558))->Broadcast();
                nLocal3 = 1;
            }
            break;
        case 0x1E439768F7DD4594ULL:
            pLocal4 = (Object_1416B6FC0_2*)sub_0000000140699530(pArg2);
            if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) && pLocal4->n10 == 0)
            {
                ((UISystem*)(&pArg1->n558))->Broadcast();
                nLocal3 = 1;
            }
        }
        if (nLocal3)
            sub_000000014158F900();
        else
            sub_00000001415E6740(pArg1, pArg2);
        return;
    }
    sub_00000001415E6740(pArg1, pArg2);
}
