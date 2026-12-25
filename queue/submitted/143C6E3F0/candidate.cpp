// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_143C6E3F0;
struct Object_143C6E3F0_1;
struct Object_143C6E3F0_2;
struct Object_143C6E3F0_3;
struct Object_143C6E3F0_4;
struct Object_143C6E3F0_5;
struct Object_143C6E3F0_6;
struct Object_143C6E3F0_7;
struct Object_143C6E3F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_143C6E3F0_1
{
    void* _unk0x00[6];
};
struct Object_143C6E3F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143C6E3F0_3
{
    char _unk0x00[0x70D0];
    unsigned char n70D0;                // 0x70D0
};
struct Object_143C6E3F0_4
{
    long long _unk0x00[36];
};
struct Object_143C6E3F0_5
{
    void* _unk0x00[2];
};
struct Object_143C6E3F0_6
{
    void* _unk0x00[2];
};
struct Object_143C6E3F0_7
{
    void* _unk0x00[2];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C73E70(void*, unsigned char);   // 0x0000000143C73E70
void sub_0000000143C7BDC0(void*);   // 0x0000000143C7BDC0
void* sub_0000000143D500C0(void*, void*, void*, void*);   // 0x0000000143D500C0

// 0x0000000143C6E3F0
void sub_0000000143C6E3F0(Object_143C6E3F0_3* pArg1, void* pArg2, Object_143C6E3F0* pArg3)
{
    switch (pArg3->n00)
    {
    case 1:
    case 2:
    {
        Object_143C6E3F0_2 tLocal2 = {};
            Object_143C6E3F0_1 tLocal1;
        sub_0000000143C73E70(&tLocal1, tLocal2.n00);
        void* pLocal3 = &pArg1->n70D0;
        void* pLocal4 = sub_0000000143D500C0(pLocal3, pArg3, pArg2, &tLocal1);
        sub_0000000143C7BDC0(&tLocal1);
        if (pLocal4)
        {
                Object_143C6E3F0_4 tLocal5;
            sub_00000001403FBB10(&tLocal5);
            switch ((long long)pLocal4)
            {
            case 3:
            {
                void* pLocal6 = sub_000000014033DC20(pArg2);
                        Object_143C6E3F0_5 tLocal8;
                void* pLocal7 = &tLocal8;
                void* pLocal9 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal7, (void*)"D2CommandsResponseAmbiguousUser"));
                sub_00000001404109E0(&tLocal5, pLocal9, pLocal6);
                break;
            }
            case 2:
            {
                void* pLocal10 = sub_000000014033DC20(pArg2);
                        Object_143C6E3F0_6 tLocal12;
                void* pLocal11 = &tLocal12;
                void* pLocal13 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal11, (void*)"D2CommandsResponseNoUser"));
                sub_00000001404109E0(&tLocal5, pLocal13, pLocal10);
                break;
            }
            default:
            {
                void* pLocal14 = sub_000000014033DC20(&pArg3->n08);
                void* pLocal15 = sub_000000014033DC20(pArg2);
                        Object_143C6E3F0_7 tLocal17;
                void* pLocal16 = &tLocal17;
                void* pLocal18 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal16, (void*)"D2CommandChannelResponsePlayerKickFailed"));
                sub_00000001404109E0(&tLocal5, pLocal18, pLocal15, pLocal14);
            }
            }
            sub_00000001408F9CA0(&tLocal5);
            ((Inner_141321170*)(&tLocal5))->Inner_141321170::~Inner_141321170();
        }
        break;
    }
    default:
        LogWrite("ClientChatService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientChatService.cpp", 0x4E6, "Cannot kick someone from a non-channel stream.");
    }
}
