// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1408F6D80;
struct Object_1408F6D80_1;
struct Object_1408F6DB0;
struct Object_1408F6DB0_1;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_1415DB1B0;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408F4CF0;
struct Object_1408F4CF0_1;
struct Object_1408F4CF0_2;
struct Object_1408F4CF0_3;
struct Object_1408F4CF0_4;
struct Object_1408F4CF0_5;
struct Object_1408F4CF0_6;
struct Object_1408F4CF0_7;
struct Object_1408F4CF0_8;
struct Object_1408F4CF0_7;
struct Object_1408F4CF0_7;
struct Object_1408F4CF0_7;
struct Object_1408F4CF0_7;
struct Object_1408F4CF0_7;
struct Object_1408F4CF0
{
    void* _unk0x00[6];
};
struct Object_1408F4CF0_1
{
    void* _unk0x00[2];
};
struct Object_1408F4CF0_2
{
    void* _unk0x00[2];
};
struct Object_1408F4CF0_3
{
    void* _unk0x00[14];
};
struct Object_1408F4CF0_4
{
    void* _unk0x00[2];
};
struct Object_1408F4CF0_5
{
    long long _unk0x00[14];
};
struct Object_1408F4CF0_6
{
    void* _unk0x00[2];
};
struct Object_1408F4CF0_7
{
    void* _unk0x00[2];
};
struct Object_1408F4CF0_8
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                 // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                 // 0x188
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014050BF60(UNIT*);   // 0x000000014050BF60
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001406A4BC0();   // 0x00000001406A4BC0
void* sub_00000001406A4F20(void*);   // 0x00000001406A4F20
int sub_00000001406A4FC0();   // 0x00000001406A4FC0
int sub_00000001406A4FD0();   // 0x00000001406A4FD0
int sub_000000014074B310(char(&)[0x64], char const*, ...);   // 0x000000014074B310
void sub_00000001408F56A0(D2UIWidgetStrc*, unsigned char);   // 0x00000001408F56A0
void sub_00000001408F6D80(Object_1408F6D80*, Object_1408F6D80_1*);   // 0x00000001408F6D80
void sub_00000001408F6DB0(Object_1408F6DB0*, Object_1408F6DB0_1*);   // 0x00000001408F6DB0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415DAC90(Object_1415DAC90*);   // 0x00000001415DAC90
void sub_00000001415DB1B0(Object_1415DB1B0*);   // 0x00000001415DB1B0

// 0x00000001408F4CF0
void sub_00000001408F4CF0(Object_1408F4CF0_8* pArg1)
{
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"name_them");
    if (pLocal1)
    {
        Object_1408F4CF0 tLocal3;
        void* pLocal2 = sub_00000001406A4F20(&tLocal3);
        Object_1408F4CF0_1 tLocal4;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal4);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"name_us");
    void* pLocal6;
    if (pLocal5 && (pLocal6 = sub_000000014039CEC0(sub_0000000140367E00()), pLocal6))
    {
        Object_1408F4CF0_2 tLocal7;
        from_c_str((Object_140384160*)(&tLocal7), sub_000000014050BF60((UNIT*)pLocal6));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal7);
    }
    void* pLocal8 = sub_00000001406994F0(pArg1, (void*)"gold_amount_them");
    if (pLocal8)
    {
        Object_1408F4CF0_3 tLocal9;
        sub_000000014074B310(*(char(*)[0x64])&tLocal9, "%u", sub_00000001406A4FC0());
        Object_1408F4CF0_4 tLocal10;
        from_c_str((Object_140384160*)(&tLocal10), &tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal10);
    }
    void* pLocal11 = sub_00000001406994F0(pArg1, (void*)"gold_amount_us");
    if (pLocal11)
    {
        Object_1408F4CF0_5 tLocal12;
        sub_000000014074B310(*(char(*)[0x64])&tLocal12, "%u", sub_00000001406A4FD0());
        Object_1408F4CF0_6 tLocal13;
        from_c_str((Object_140384160*)(&tLocal13), &tLocal12);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal13);
    }
    void* pLocal14 = sub_0000000140699470(pArg1, (void*)"ready_them");
    if (pLocal14)
    {
        void* pLocal15 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal15, (void*)0x26DE2837DF8BADC2ULL))
        {
            Object_1408F4CF0_7 tLocal16;
            tLocal16 = *(Object_1408F4CF0_7*)(&pArg1->n168);
            sub_00000001408F6DB0((Object_1408F6DB0*)pLocal14, (Object_1408F6DB0_1*)(&tLocal16));
            if (!pArg1->n188)
            {
                sub_00000001415DB1B0((Object_1415DB1B0*)pLocal14);
                pArg1->n188 = 1;
            }
        }
        else
        {
            Object_1408F4CF0_7 tLocal17;
            tLocal17 = *(Object_1408F4CF0_7*)g_00000001499F5678;
            sub_00000001408F6DB0((Object_1408F6DB0*)pLocal14, (Object_1408F6DB0_1*)(&tLocal17));
            if (pArg1->n188)
            {
                sub_00000001415DB1B0((Object_1415DB1B0*)pLocal14);
                pArg1->n188 = 0;
            }
        }
        sub_00000001415DAC90((Object_1415DAC90*)pLocal14);
    }
    void* pLocal18 = sub_0000000140699470(pArg1, (void*)"ready_us");
    if (pLocal18)
    {
        void* pLocal19 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal19, (void*)0x92290AB1A63553B9ULL))
        {
            Object_1408F4CF0_7 tLocal20;
            tLocal20 = *(Object_1408F4CF0_7*)(&pArg1->n178);
            sub_00000001408F6D80((Object_1408F6D80*)pLocal18, (Object_1408F6D80_1*)(&tLocal20));
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal18);
        }
        else
        {
            void* pLocal21 = UISystem::GetPropertyStore();
            void* pLocal22;
            if (sub_000000014040C970(pLocal21, (void*)0x9B5174D9DE80534ULL) || (pLocal22 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal22, (void*)0x69D7B777A08F2E84ULL)))
            {
                Object_1408F4CF0_7 tLocal23;
                tLocal23 = *(Object_1408F4CF0_7*)(&pArg1->n168);
                sub_00000001408F6DB0((Object_1408F6DB0*)pLocal18, (Object_1408F6DB0_1*)(&tLocal23));
            }
            else
            {
                Object_1408F4CF0_7 tLocal24;
                tLocal24 = *(Object_1408F4CF0_7*)g_00000001499F5678;
                sub_00000001408F6DB0((Object_1408F6DB0*)pLocal18, (Object_1408F6DB0_1*)(&tLocal24));
            }
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal18);
        }
    }
    sub_00000001408F56A0((D2UIWidgetStrc*)pArg1, 0);
    sub_00000001406A4BC0();
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
