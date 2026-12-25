// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1408C77A0)(void*, void*);
struct D2UIWidgetStrc;
struct Object_1408C77A0;
struct Object_1408C77A0_1;
struct Object_1408C77A0_2;
struct Object_1408C77A0_3;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct Object_1408C77A0_3
{
    char _unk0x00[0x40];
    Fn_1408C77A0 p40;                       // 0x40
};
struct Object_1408C77A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C77A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408C77A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void sub_00000001404B17B0(void*, unsigned short);   // 0x00000001404B17B0
bool sub_00000001404D5100(int);   // 0x00000001404D5100
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001408C7140();   // 0x00000001408C7140
void sub_00000001408C7230();   // 0x00000001408C7230
bool sub_00000001408C7A70(void*);   // 0x00000001408C7A70
bool sub_000000014158EA50();   // 0x000000014158EA50
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x00000001408C77A0
void sub_00000001408C77A0(D2UIWidgetStrc* pArg1, Object_1408C77A0_1* pArg2)
{
    Object_1408C77A0* pLocal1 = (Object_1408C77A0*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    Unk_14010F420_UI* pLocal3;
    Fn_1408C77A0 pLocal4;
    Object_1408C77A0_2 tLocal5;
    int nLocal6;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x2D5172CAC7C938CULL:
        pLocal4 = pArg1->pVTable->p40;
        tLocal5.n00 = pLocal1->n04;
        tLocal5.n04 = pLocal1->n08;
        if (pLocal4(pArg1, (void*)*(long long*)&tLocal5))
        {
            UNIT* pLocal7 = UnitGetControl(sub_0000000140367E00());
            if (pLocal7)
                sub_00000001404B17B0(pLocal7, 20);
            nLocal2 = 1;
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            switch (pLocal1->n10)
            {
            case 5:
                sub_00000001415B5F80(pArg1);
                nLocal2 = 1;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(25, 0);
                    nLocal2 = 1;
                }
                break;
            case 2:
                sub_00000001408C7140();
                if (!sub_00000001408C7A70(pArg1))
                {
                    sub_00000001408C7230();
                    nLocal2 = 1;
                }
            }
        }
        break;
    case 0x4969A1819CF7201AULL:
        nLocal6 = *(int*)sub_0000000140699560(pArg2);
        if ((nLocal6 == 59 || sub_00000001404D5100(nLocal6)) && (pLocal3 = GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x5C084B9ABBD8DF60)))
        {
            Unk_14010F420_UI* pLocal8 = GetPropertyStore();
            unsigned char nLocal9 = 0;
            sub_00000001404A9F60(pLocal8, (void*)0x5C084B9ABBD8DF60, &nLocal9);
            sub_00000001404035E0(25, 0);
        }
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
