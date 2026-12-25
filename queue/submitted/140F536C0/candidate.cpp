// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140356B90;
struct Object_140F51B50_Arg1;
struct Object_140F52D70_Arg2;
struct Object_140F536C0;
struct Object_140F536C0_1;
struct Object_140F536C0_2;
struct Object_140F536C0_3;
struct Object_140F54A90_Arg1;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct Object_140F52D70_Arg2
{
    char _unk0x00[0x10];
};
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_140F51B50_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F54A90_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F536C0_3
{
    void* _unk0x00[2];
};
struct Object_140F536C0_2
{
    void* _unk0x00[2];
};
struct Object_140F536C0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x111];
    unsigned short n122;                    // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_140F536C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
#pragma pack(push, 1)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x39];
    int n39;                                // 0x39
};
#pragma pack(pop)
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
extern char g_000000014A890FF0[];   // 0x000000014A890FF0
extern char g_000000014A891018[];   // 0x000000014A891018
extern char g_000000014A891050[];   // 0x000000014A891050
extern char g_000000014A89B8E0[];   // 0x000000014A89B8E0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140F51B50(Object_140F51B50_Arg1);   // 0x0000000140F51B50
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F52D70(int, Object_140F52D70_Arg2);   // 0x0000000140F52D70
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_0000000140F54A90(Object_140F54A90_Arg1);   // 0x0000000140F54A90
// iblis: differs its verified types are not declared in this unit
void sub_0000000140F54C00(void*, unsigned char);   // 0x0000000140F54C00
void sub_0000000140F57210(void*, void*);   // 0x0000000140F57210
void* sub_0000000140F572A0(void*, void*);   // 0x0000000140F572A0
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370

// 0x0000000140F536C0
void sub_0000000140F536C0(Object_140F536C0* pArg1)
{
    if (sub_0000000140F54A90(*(Object_140F54A90_Arg1*)pArg1))
    {
        Object_140F536C0_1* pLocal1 = (Object_140F536C0_1*)sub_0000000140F51B50(*(Object_140F51B50_Arg1*)pArg1);
        Unk_14010F420_UI* pLocal2 = GetPropertyStore();
        unsigned char nLocal3 = (Byte(pLocal1->n124) != Byte(1) || sub_0000000140BE1320(pLocal1->n122) < 8) && sub_0000000140BE1320(pLocal1->n122) < 10 ? false : true;
        sub_00000001404A9F60(pLocal2, (void*)-1935634207388930243LL, &nLocal3);
        if (pArg1->n00 == 1)
            sub_00000001405FE470(g_000000014A891018, &pArg1->n08);
        else
            sub_00000001405FE470(g_000000014A890FF0, &pArg1->n08);
        sub_0000000140F57210(g_000000014A891050, pArg1);
        sub_0000000140F572A0(g_000000014A89B8E0, &pLocal1->n10);
        bool bLocal4 = pArg1->n00 == 0;
        sub_0000000140F54C00(pLocal1->p08, bLocal4);
        if (pLocal1->n122 & 4 && pLocal1->n122 & 8 && (g_000000014A890FD4 == 0 || g_000000014A890FD4 == 2))
        {
            Object_140356B90 tLocal5;
            sub_0000000140385CB0(&tLocal5);
            Object_140F536C0_2 tLocal6;
            Object_140F536C0_2* pLocal7 = &tLocal6;
            void* pLocal8 = sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"strOk"));
            Object_140F536C0_3 tLocal9;
            Object_140F536C0_3* pLocal10 = &tLocal9;
            void* pLocal11 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"strhardcorewereallymeantit"));
            sub_0000000141590370(pLocal11, pLocal8, &tLocal5, 0);
            sub_0000000140356B90(&tLocal5);
            return;
        }
        if ((g_000000014A890FD4 == 0 || g_000000014A890FD4 == 2 && GetGlobalInitParams()->n39 == 7) && (Byte(pLocal1->n124) == Byte(1) && sub_0000000140BE1320(pLocal1->n122) >= 4 || sub_0000000140BE1320(pLocal1->n122) >= 5))
        {
            Object_140356B90 tLocal12;
            void* pLocal13 = sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            ((UISystem*)sub_0000000140390D80(pLocal13, (void*)"CharacterDifficultyModal"))->Broadcast();
            sub_0000000140356B90(&tLocal12);
            return;
        }
        sub_0000000140F52D70(0, *(Object_140F52D70_Arg2*)pArg1);
    }
}
