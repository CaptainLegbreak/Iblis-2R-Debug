// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_143FE2510;
struct Object_143FE2510_1;
struct Object_143FE2510_2;
struct Object_143FE2510_3;
struct Object_143FE2510_4;
struct Object_143FE2510_5;
struct Object_143FE2F00;
struct Object_143FE32C0;
struct UISystem;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct Object_143FE2510_5
{
    void* _unk0x00[2];
};
struct Object_143FE2510_4
{
    void* _unk0x00[2];
};
struct Object_143FE2510_3
{
    void* _unk0x00[2];
};
struct Object_143FE2510_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x3A];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x4B];
    unsigned char n90;                      // 0x90
};
struct Object_143FE2510_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143FE2510
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x84];
    Object_143FE2510_1* pB0;                // 0xB0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    char _unk0x00[0x120];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143FE2F00
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x1FF];
    void* p380;                             // 0x380
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_0000000143C5CF20();   // 0x0000000143C5CF20
void sub_0000000143FE0FA0(void*, int);   // 0x0000000143FE0FA0
int sub_0000000143FE1120(void*, void*);   // 0x0000000143FE1120
void sub_0000000143FE1970(void*);   // 0x0000000143FE1970
void sub_0000000143FE1A90(void*);   // 0x0000000143FE1A90
bool sub_0000000143FE2DF0(void*, unsigned char);   // 0x0000000143FE2DF0
bool sub_0000000143FE2F00(Object_143FE2F00*, unsigned char, unsigned char);   // 0x0000000143FE2F00
bool sub_0000000143FE32C0(Object_143FE32C0*, unsigned char);   // 0x0000000143FE32C0
bool sub_0000000143FE3820(void*);   // 0x0000000143FE3820
void* sub_0000000143FE88A0(void*, void*);   // 0x0000000143FE88A0

// 0x0000000143FE2510
void sub_0000000143FE2510(Object_143FE2F00* pArg1, Object_143FE2510* pArg2, Object_143FE2510_2* pArg3)
{
    if (sub_0000000143FE3820(pArg1))
    {
        Buffer tLocal1;
        InlineString16(&tLocal1);
        bool bLocal2 = pArg2 && sub_0000000143C5C820(pArg2, &tLocal1);
        pArg1->p380 = nullptr;
        if (bLocal2)
        {
            Object_143FE2510* pLocal3 = pArg2;
            if (pLocal3)
            {
                void* pLocal4 = &pLocal3->pB0->n01;
                sub_0000000143FE2DF0(pArg1, pArg3->n00);
                sub_0000000143FE2F00(pArg1, pArg3->n08, pArg3->n09);
                if (pArg3->n90)
                {
                    void* pLocal5 = &pArg1->n180;
                    void* pLocal6 = *(void**)sub_0000000143FE88A0(pLocal5, (void*)2);
                    sub_00000001416B4890(pLocal6, 0);
                }
                else
                    sub_0000000143FE32C0((Object_143FE32C0*)pArg1, pArg3->n44);
                sub_0000000140355A80_Arg tLocal7{sub_000000014035B680((void*)"Lobby", (void*)5), sub_000000014035B680((void*)"LadderKeyChanged", (void*)16)};
                (&tLocal7)->Broadcast();
                sub_0000000140356B90((Object_140356B90*)(&tLocal7));
                sub_0000000143FE0FA0(pArg1, sub_0000000143FE1120(pArg1, pLocal4));
                sub_0000000143C5CF20();
                sub_0000000143FE1970(pArg1);
                sub_0000000143FE1A90(pArg1);
            }
        }
        else if (pArg2->n28 == 20)
        {
            LogWrite((char const*)"\"LadderPanel\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\LadderPanel.cpp", 0x4DD, (char const*)"Requested leaderboard rank for a player with no leaderboard presence");
            Object_140356B90 tLocal8;
            sub_0000000140385CB0(&tLocal8);
            Object_143FE2510_3 tLocal9;
            Object_143FE2510_3* pLocal10 = &tLocal9;
            void* pLocal11 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"strOk"));
            Object_143FE2510_4 tLocal12;
            Object_143FE2510_4* pLocal13 = &tLocal12;
            void* pLocal14 = sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"strPlayerUnranked"));
            sub_0000000141590370(pLocal14, pLocal11, &tLocal8, 0);
            sub_0000000140356B90(&tLocal8);
        }
        else
        {
            Object_140356B90 tLocal15;
            sub_0000000140385CB0(&tLocal15);
            Object_143FE2510_5 tLocal16;
            Object_143FE2510_5* pLocal17 = &tLocal16;
            void* pLocal18 = sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"strOk"));
            void* pLocal19 = sub_000000014033DC20(&tLocal1);
            sub_0000000141590370(pLocal19, pLocal18, &tLocal15, 0);
            sub_0000000140356B90(&tLocal15);
        }
        FreeBuffer(tLocal1);
    }
}
