// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C6E680;
struct Object_143C6E680_1;
struct Object_143C6E680_2;
struct Object_143C6E680_3;
struct Object_143C6E680_4;
struct Object_143C6E680_5;
struct Object_143C6E680_6;
struct Object_143C6E680_7;
struct Object_143C6E680
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_143C6E680_1
{
    void* _unk0x00[6];
};
struct Object_143C6E680_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143C6E680_3
{
    char _unk0x00[0x70D0];
    unsigned char n70D0;                // 0x70D0
};
struct Object_143C6E680_4
{
    long long _unk0x00[36];
};
struct Object_143C6E680_5
{
    void* _unk0x00[2];
};
struct Object_143C6E680_6
{
    void* _unk0x00[2];
};
struct Object_143C6E680_7
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
namespace blz { namespace string { 
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs the object is seen here through a placeholder type of this unit
}}
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C73F70(void*, unsigned char);   // 0x0000000143C73F70
void sub_0000000143C7BDC0(void*);   // 0x0000000143C7BDC0
void* sub_0000000143D502D0(void*, void*, void*, void*);   // 0x0000000143D502D0

// 0x0000000143C6E680
void sub_0000000143C6E680(Object_143C6E680_3* pArg1, void* pArg2, Object_143C6E680* pArg3)
{
    switch (pArg3->n00)
    {
    case 2:
    {
        Object_143C6E680_2 tLocal2 = {};
            Object_143C6E680_1 tLocal1;
        sub_0000000143C73F70(&tLocal1, tLocal2.n00);
        void* pLocal3 = &pArg1->n70D0;
        void* pLocal4 = sub_0000000143D502D0(pLocal3, pArg3, pArg2, &tLocal1);
        sub_0000000143C7BDC0(&tLocal1);
        if (pLocal4)
        {
                Object_143C6E680_4 tLocal5;
            sub_00000001403FBB10(&tLocal5);
            switch ((long long)pLocal4)
            {
            case 3:
            {
                void* pLocal6 = sub_000000014033DC20(pArg2);
                        Object_143C6E680_5 tLocal8;
                void* pLocal7 = &tLocal8;
                void* pLocal9 = StrGetStringByKey(blz::string::from_c_str(pLocal7, (void*)"D2CommandsResponseAmbiguousUser"));
                sub_00000001404109E0(&tLocal5, pLocal9, pLocal6);
                break;
            }
            case 2:
            {
                void* pLocal10 = sub_000000014033DC20(pArg2);
                        Object_143C6E680_6 tLocal12;
                void* pLocal11 = &tLocal12;
                void* pLocal13 = StrGetStringByKey(blz::string::from_c_str(pLocal11, (void*)"D2CommandsResponseNoUser"));
                sub_00000001404109E0(&tLocal5, pLocal13, pLocal10);
                break;
            }
            default:
            {
                void* pLocal14 = sub_000000014033DC20(&pArg3->n08);
                void* pLocal15 = sub_000000014033DC20(pArg2);
                        Object_143C6E680_7 tLocal17;
                void* pLocal16 = &tLocal17;
                void* pLocal18 = StrGetStringByKey(blz::string::from_c_str(pLocal16, (void*)"D2CommandChannelResponseDesignateFailed"));
                sub_00000001404109E0(&tLocal5, pLocal18, pLocal15, pLocal14);
            }
            }
            sub_00000001408F9CA0(&tLocal5);
            sub_0000000140386330(&tLocal5);
        }
        break;
    }
    default:
        LogWrite("ClientChatService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientChatService.cpp", 0x51D, "Cannot designate a next moderator in a non-channel stream.");
    }
}
