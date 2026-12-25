// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ButtonWidgetStrc;
struct Object_14038FF10;
struct Object_1408966B0;
struct Object_1408C2D00;
struct Object_1408C9CD0;
struct Object_1415B02A0_1;
struct Object_1415DAAE0;
struct Interface_1408C68C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

extern unsigned char g_0000000149E901DC;   // 0x0000000149E901DC
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140536350();   // 0x0000000140536350
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void* sub_0000000140752B00(void*, void*);   // 0x0000000140752B00
int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
bool sub_00000001408C2D00(Object_1408C2D00*);   // 0x00000001408C2D00
void sub_00000001408C7560(void*);   // 0x00000001408C7560
void sub_00000001408C79D0(void*, unsigned char);   // 0x00000001408C79D0
float sub_00000001408C9CD0(Object_1408C9CD0*);   // 0x00000001408C9CD0
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x00000001408C68C0
void sub_00000001408C68C0(void* pArg1)
{
    if (g_0000000149E901DC)
    {
        g_0000000149E901DC = 0;
        sub_00000001408C79D0(pArg1, 1);
    }
    void* pLocal1 = sub_000000014072BAE0(pArg1, (void*)"grid");
    if (pLocal1)
    {
        float fLocal2 = 1.0f;
        void* pLocal3 = sub_0000000140752B00(pArg1, (void*)"flourish");
        if (pLocal3 && sub_00000001408C2D00((Object_1408C2D00*)pLocal3) && sub_00000001408966B0((Object_1408966B0*)pLocal3) < (int)(sub_00000001408C9CD0((Object_1408C9CD0*)pLocal3) * 1.0f))
        {
            ((Interface_1408C68C0*)pLocal1)->vf10(0);
        }
        else
        {
            ((Interface_1408C68C0*)pLocal1)->vf10(1);
        }
        if (pLocal3 && sub_000000014038FF10((Object_14038FF10*)pLocal3) && !sub_00000001408C2D00((Object_1408C2D00*)pLocal3))
        {
            sub_00000001408C79D0(pArg1, 0);
        }
    }
    void* pLocal4 = sub_0000000140699470(pArg1, (void*)"convert");
    if (pLocal4)
    {
        void* pLocal5 = sub_0000000140536350();
        if (pLocal5)
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal4);
        }
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal4);
        }
    }
    if (sub_0000000140336790())
    {
        sub_00000001408C7560(pArg1);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
