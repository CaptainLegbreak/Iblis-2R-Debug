// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1431535D0;
struct Object_1431535D0_1;
struct Object_1431535D0_2;
struct Object_1431535D0_3;
struct Object_1431535D0_4;
struct Object_1431535D0_5;
struct Object_1431535D0
{
    int n00;                            // 0x00
};
struct Object_1431535D0_1
{
    int n00;                            // 0x00
};
struct Object_1431535D0_2
{
    int n00;                            // 0x00
};
struct Object_1431535D0_3
{
    int n00;                            // 0x00
};
struct Object_1431535D0_4
{
    int n00;                            // 0x00
};
struct Object_1431535D0_5
{
    int n00;                            // 0x00
};

void sub_0000000143B645A0(void*, void*, void*);   // 0x0000000143B645A0
void sub_0000000143B64680(void*, void*, void*);   // 0x0000000143B64680
void sub_0000000143B64760(void*, void*, void*);   // 0x0000000143B64760
void sub_0000000143B64990(void*, void*, int);   // 0x0000000143B64990
void sub_0000000143B64A00(void*, void*, int);   // 0x0000000143B64A00

// 0x00000001431535D0
int sub_00000001431535D0(void* pArg1, int nArg2, int nArg3, int nArg4, Object_1431535D0_1* pArg5, Object_1431535D0_3* pArg6, Object_1431535D0* pArg7, Object_1431535D0_2* pArg8, Object_1431535D0_4* pArg9, Object_1431535D0_5* pArg10, void* pArg11)
{
    void* pLocal2 = 0;
    sub_0000000143B64760(pArg1, (void*)"DLSSOptimalSettingsCallback", &pLocal2);
    if (!pLocal2)
    {
        return -0x452FFFF4;
    }
    sub_0000000143B64A00(pArg1, (void*)"Width", nArg2);
    sub_0000000143B64A00(pArg1, (void*)"Height", nArg3);
    sub_0000000143B64990(pArg1, (void*)"PerfQualityValue", nArg4);
    sub_0000000143B64990(pArg1, (void*)"RTXValue", 0);
    int nLocal1 = 1;
    void* pLocal3 = pLocal2;
    nLocal1 = ((int (*)(void*))pLocal3)(pArg1);
    if ((nLocal1 & 0xFFF00000) == -0x45300000)
    {
        return nLocal1;
    }
    sub_0000000143B64680(pArg1, (void*)"OutWidth", pArg5);
    sub_0000000143B64680(pArg1, (void*)"OutHeight", pArg6);
    pArg7->n00 = pArg5->n00;
    pArg8->n00 = pArg6->n00;
    pArg9->n00 = pArg5->n00;
    pArg10->n00 = pArg6->n00;
    sub_0000000143B64680(pArg1, (void*)"DLSS.Get.Dynamic.Max.Render.Width", pArg7);
    sub_0000000143B64680(pArg1, (void*)"DLSS.Get.Dynamic.Max.Render.Height", pArg8);
    sub_0000000143B64680(pArg1, (void*)"DLSS.Get.Dynamic.Min.Render.Width", pArg9);
    sub_0000000143B64680(pArg1, (void*)"DLSS.Get.Dynamic.Min.Render.Height", pArg10);
    sub_0000000143B645A0(pArg1, (void*)"Sharpness", pArg11);
    return nLocal1;
}
