// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1406999A0;
struct Object_14069E330;
struct Object_1406A3E30;
struct Object_140845CB0;
struct Object_140845CB0_1;
struct Object_140845CB0_2;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140845CB0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140845CB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140845CB0
{
    char _unk0x00[0x168];
    int an168[1];                           // 0x168
    char _unk0x16C[0x1C];
    int n188;                               // 0x188
    char _unk0x18C[0x2C];
    int n1B8;                               // 0x1B8
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_0000000140699590(void*);   // 0x0000000140699590
void sub_00000001406999A0(Object_1406999A0*);   // 0x00000001406999A0
float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
void sub_00000001406A3E30(Object_1406A3E30*);   // 0x00000001406A3E30
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_00000001408457E0(void*);   // 0x00000001408457E0
bool sub_00000001408460B0(int);   // 0x00000001408460B0
int sub_0000000140847840(void*);   // 0x0000000140847840
void* sub_000000014158F760(void*);   // 0x000000014158F760
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220

// 0x0000000140845CB0
void sub_0000000140845CB0(Object_140845CB0* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1->n1B8 != -1)
    {
        D2UIWidgetStrc* pLocal1 = (D2UIWidgetStrc*)sub_00000001408457E0(pArg1);
        if (pLocal1)
            sub_00000001415B5FB0(pLocal1);
        sub_00000001404035E0(pArg1->an168[pArg1->n1B8], 0);
        pArg1->n1B8 = -1;
    }
    if (nArg2 != -1)
    {
        for (int nLocal2 = 0; nLocal2 < pArg1->n188; ++nLocal2)
        {
            int nLocal3 = (nArg2 + (nArg3 ? nLocal2 : -nLocal2)) % pArg1->n188;
            if (nLocal3 < 0)
                nLocal3 += pArg1->n188;
            if (sub_00000001408460B0(pArg1->an168[nLocal3]))
            {
                pArg1->n1B8 = nLocal3;
                sub_00000001404035B0(pArg1->an168[pArg1->n1B8], 0);
                Object_14069E330* pLocal4 = (Object_14069E330*)sub_00000001408457E0(pArg1);
                if (pLocal4)
                {
                    if (pArg1->an168[pArg1->n1B8] == 1)
                    {
                        float fLocal5 = (float)(-sub_0000000140847840(pLocal4) / 2);
                        Object_140845CB0_1 tLocal6;
                        tLocal6.n00 = (int)(fLocal5 * sub_000000014069E330(pLocal4));
                        void* pLocal7;
                        tLocal6.n04 = ((Object_140845CB0_2*)sub_0000000140728570(pLocal4, &pLocal7))->n04;
                        sub_00000001415B0AE0(pLocal4, &tLocal6);
                    }
                    if (sub_000000014038FF10((Object_14038FF10*)pLocal4))
                        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal4);
                }
                break;
            }
        }
    }
    Object_14038FF10* pLocal8 = (Object_14038FF10*)sub_000000014158F760((void*)"MessageLogPanel");
    if (pLocal8 && sub_000000014038FF10(pLocal8))
    {
        Object_140356B90 tLocal9;
        void* pLocal10 = sub_0000000140355A80(&tLocal9, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal10, (void*)"MessageLogPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal9);
    }
    Object_1406999A0* pLocal11 = (Object_1406999A0*)sub_0000000140699590((void*)"ControllerOverlay");
    if (pLocal11)
    {
        if (pArg1->n1B8 != -1 && pArg1->an168[pArg1->n1B8] == 30)
            sub_00000001406999A0(pLocal11);
        else
            sub_00000001406A3E30((Object_1406A3E30*)pLocal11);
    }
    D2UIManagerStrc* pLocal12 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal12, 1);
}
