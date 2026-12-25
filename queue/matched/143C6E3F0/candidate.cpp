// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_143C6E3F0;
struct Object_143C6E3F0_1;
struct Object_143C6E3F0_2;
struct Object_143C6E3F0_3;
struct Object_143C6E3F0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143C6E3F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_143C6E3F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143C6E3F0_2
{
    void* _unk0x00[6];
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

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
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
        Object_143C6E3F0_1 tLocal1 = {};
            Object_143C6E3F0_2 tLocal2;
        sub_0000000143C73E70(&tLocal2, tLocal1.n00);
        void* pLocal3 = &pArg1->n70D0;
        void* pLocal4 = sub_0000000143D500C0(pLocal3, pArg3, pArg2, &tLocal2);
        sub_0000000143C7BDC0(&tLocal2);
        if (pLocal4)
        {
                Object_143C6E3F0_4 tLocal5;
            sub_00000001403FBB10(&tLocal5);
            switch ((long long)pLocal4)
            {
            case 3:
            {
                void* pLocal6 = c_str(pArg2);
                void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"D2CommandsResponseAmbiguousUser"));
                sub_00000001404109E0(&tLocal5, pLocal7, pLocal6);
                break;
            }
            case 2:
            {
                void* pLocal8 = c_str(pArg2);
                void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"D2CommandsResponseNoUser"));
                sub_00000001404109E0(&tLocal5, pLocal9, pLocal8);
                break;
            }
            default:
            {
                void* pLocal10 = c_str(&pArg3->n08);
                void* pLocal11 = c_str(pArg2);
                void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"D2CommandChannelResponsePlayerKickFailed"));
                sub_00000001404109E0(&tLocal5, pLocal12, pLocal11, pLocal10);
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
