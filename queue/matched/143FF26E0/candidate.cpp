// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2Record14135F000Strc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14050A800;
struct Object_1415B02A0_1;
struct Object_143FF3020;
struct Object_143FF3280;
struct sub_0000000140FC3E90_Object;
struct Object_143FF26E0;
struct Object_143FF26E0_1;
struct Object_143FF26E0_2;
struct Object_143FF26E0_3;
struct Object_143FF26E0_4;
struct Object_143FF26E0_5;
struct Object_143FF26E0
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
    unsigned char n2A1;                 // 0x2A1
    unsigned char n2A2;                 // 0x2A2
    char _unk0x2A3[0x1D];
    void* p2C0;                         // 0x2C0
};
struct Object_143FF26E0_1
{
    long long _unk0x00[3];
};
struct Object_143FF26E0_2
{
    long long _unk0x00[3];
};
struct Object_143FF26E0_3
{
    Object_143FF26E0_3() = default;
    Object_143FF26E0_3(int, int, int);
    long long _unk0x00[17];
};
struct Object_143FF26E0_4
{
    long long _unk0x00[36];
};
struct Object_143FF26E0_5
{
    long long _unk0x00[36];
};
struct Msg
{
    ~Msg();   // 0x0000000140386ED0
    explicit operator bool() const
    {
        return bInit;
    }
    alignas(8) char aBuffer[16];
    bool bInit;
};
struct Interface_143FF26E0
{
    virtual Msg vf0(void*);
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* sub_0000000140355A80(Object_140355A80*, Object_143FF26E0_3, Object_143FF26E0_3);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143FF26E0_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* bcToSeconds(void*);   // 0x000000014041FFC0
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_0000000140BA3E10(void*);   // 0x0000000140BA3E10
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
int sub_0000000140FFC750();   // 0x0000000140FFC750
void sub_0000000140FFC7C0();   // 0x0000000140FFC7C0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
bool sub_0000000143FF2FD0(void*);   // 0x0000000143FF2FD0
void sub_0000000143FF3020(Object_143FF3020*, unsigned char*, void*);   // 0x0000000143FF3020
void sub_0000000143FF3280(Object_143FF3280*);   // 0x0000000143FF3280
void* sub_0000000143FF3EE0(void*);   // 0x0000000143FF3EE0

// 0x0000000143FF26E0
void sub_0000000143FF26E0(Object_143FF26E0* pArg1)
{
    if (pArg1->n2A0)
    {
        int nLocal1 = sub_0000000140FFC750();
        if (!nLocal1)
        {
            pArg1->n2A0 = 0;
            sub_0000000140FFC7C0();
            sub_0000000143FF3280((Object_143FF3280*)pArg1);
        }
        else
        {
            if (nLocal1 == 2)
            {
                pArg1->n2A0 = 0;
                pArg1->n2A1 = 1;
                void* pLocal2 = (void*)TIME_GetNanoseconds();
                pArg1->p2C0 = pLocal2;
            }
        }
    }
    if (pArg1->n2A1)
    {
        for (void* pLocal3 = 0; Msg tLocal5 = ((Interface_143FF26E0*)sub_0000000140FC3E90())->vf0(&pLocal3);)
        {
            void* pLocal6 = sub_000000014050A800((Object_14050A800*)sub_0000000140BA3E10(&tLocal5));
            void* pLocal7 = sub_0000000143FF3EE0(sub_0000000140BA3E10(&tLocal5));
            sub_0000000143FF3020((Object_143FF3020*)pArg1, (unsigned char*)pLocal7, pLocal6);
        }
        unsigned char nLocal8 = 0;
        void* pLocal9 = (void*)TIME_GetNanoseconds();
        void* pLocal10 = sub_000000014037A6E0(pLocal9, pArg1->p2C0);
        if ((long long)bcToSeconds(pLocal10) >= 10)
        {
            nLocal8 = 1;
        }
        if (pArg1->n2A2 || nLocal8)
        {
            pArg1->n2A1 = 0;
            if (nLocal8)
            {
                sub_0000000140FFC7C0();
                sub_0000000143FF3280((Object_143FF3280*)pArg1);
            }
            else
            {
                g_000000014A890FD4 = 2;
                if (sub_0000000143FF2FD0(pArg1))
                {
                    Object_143FF26E0_2 tLocal12;
                    unsigned char nLocal11 = (unsigned char)sub_00000001408D7550(sub_0000000140F53AC0(&tLocal12));
                    sub_0000000140787B80(&tLocal12);
                    if (nLocal11)
                    {
                        Object_143FF26E0_4 tLocal14;
                        void* pLocal13 = sub_0000000140355A80((Object_140355A80*)(&tLocal14), sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"LoadCharacter", (void*)13));
                        UISystem::Broadcast(sub_0000000140390D80(pLocal13, (void*)"0"));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal14));
                    }
                }
                else
                {
                    Object_143FF26E0_5 tLocal16;
                    void* pLocal15 = sub_0000000140355A80((Object_140355A80*)(&tLocal16), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenExclusivePanel", (void*)18));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"CharacterCreatePanel"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal16));
                }
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
