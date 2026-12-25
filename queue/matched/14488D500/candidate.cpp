// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403A72B0;
struct Object_1403A72D0;
struct Object_14488C170;
struct Object_14488CE00;
struct Object_1448A2810;
struct Object_1448A3090;
struct Object_144A769A0;
struct Object_14488D500;
struct Object_14488D500_1;
struct Object_14488D500_2;
struct Object_14488D500_3;
struct Object_14488D500_4;
struct Object_14488D500_5;
struct Object_14488D500_6;
struct Object_14488D500_7;
struct Object_14488D500_8;
struct Object_1448A2810
{
    Object_1448A2810(void*, void*);   // 0x00000001448A2810
    Object_1448A2810(const Object_1448A2810&);
    void* _unk0x00[22];
};
struct Object_1448A3090
{
    Object_1448A3090(void*, void*);   // 0x00000001448A3090
    Object_1448A3090(const Object_1448A3090&);
    void* _unk0x00[23];
};
struct Object_14488D500
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    int n50;                            // 0x50
    char _unk0x54[0x11C];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                 // 0x198
};
struct Object_14488D500_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_14488D500_2
{
    Object_14488D500_1* p00;            // 0x00
};
struct Object_14488D500_3
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
    char _unk0x7C[0x4];
};
struct Object_14488D500_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14488D500_5
{
    Object_14488D500_4* p00;            // 0x00
};
struct Object_14488D500_6
{
    long long _unk0x00[6];
};
struct Object_14488D500_7
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_14488D500_8
{
    Object_14488D500_7* p00;            // 0x00
};

struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
extern char g_0000000148FE17B6[];   // 0x0000000148FE17B6
extern char g_0000000148FE17B7[];   // 0x0000000148FE17B7
extern char g_0000000148FE17DF[];   // 0x0000000148FE17DF
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001403A72D0(Object_1403A72D0*);   // 0x00000001403A72D0
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_000000014197C4A0();   // 0x000000014197C4A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
float sub_0000000143CAD300(void*);   // 0x0000000143CAD300
void* sub_0000000143DB6190(void*);   // 0x0000000143DB6190
bool sub_000000014488C170(Object_14488C170*);   // 0x000000014488C170
void* sub_000000014488CE00(Object_14488CE00*, void*, void*);   // 0x000000014488CE00
void sub_0000000144894D20(void*, Object_1448A2810);   // 0x0000000144894D20
// iblis: differs an object is passed by value
void sub_00000001448953C0(void*, Object_1448A3090);   // 0x00000001448953C0
// iblis: differs an object is passed by value
void* sub_00000001448A7480(void*, void*);   // 0x00000001448A7480
void sub_00000001448A8DD0(void*);   // 0x00000001448A8DD0
void sub_00000001448A9310(void*, void*);   // 0x00000001448A9310
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void* sub_00000001448B0700(void*);   // 0x00000001448B0700
void sub_0000000144A769A0(Object_144A769A0*, void*, void*, void*);   // 0x0000000144A769A0

// 0x000000014488D500
void sub_000000014488D500(Object_14488D500* pArg1, void* pArg2, void* pArg3)
{
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 205, "-- CAuthHandler::AccountLogin");
    if (sub_00000001448A9570(&pArg1->n48))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 210, "-- CAuthHandler::AccountLogin already logging in");
        Object_14488D500_2* pLocal1 = (Object_14488D500_2*)sub_00000001448A96E0(pArg3);
        void* pLocal2 = pLocal1->p00->p60;
        unsigned char nLocal4;
        char aLocal3[40];
        String_143E5C680(aLocal3, g_0000000148FE17B6, (unsigned long long)Allocator_143E5C680(&nLocal4));
        ((void (*)(void*, int, int, void*))pLocal2)(pLocal1, 0, 6, aLocal3);
        FreeBuffer(*(Buffer*)aLocal3);
        return;
    }
    sub_00000001448A9310(&pArg1->n48, sub_0000000143DB6190(pArg3));
    pArg1->n50 = 0;
    Object_14488D500_3 tLocal5;
    sub_00000001448A7480(&tLocal5, pArg2);
    Object_14488D500_6 tLocal9;
    if (sub_000000014197C4A0())
    {
        if (sub_00000001403975D0(&pArg1->n170))
        {
            Object_14488D500_5* pLocal6 = (Object_14488D500_5*)sub_00000001448A96E0(&pArg1->n48);
            void* pLocal7 = pLocal6->p00->p18;
            char aLocal8[40];
            sub_0000000144894D20(aLocal8, Object_1448A2810(pArg1, &tLocal5));
            ((void (*)(void*, void*))pLocal7)(pLocal6, aLocal8);
            sub_0000000143C593A0(aLocal8);
            sub_0000000143CAD300(&tLocal5);
            return;
        }
        else
        {
            Erase(&tLocal9, &pArg1->n170);
        }
        tLocal5.n78 = 2;
        Erase(&pArg1->n198, (char*)&tLocal5 + 40);
    }
    else
    {
        if (!sub_000000014033EFC0(&tLocal9))
        {
            char aLocal10[48];
            sub_000000014488CE00((Object_14488CE00*)pArg1, aLocal10, &tLocal5);
            if (sub_000000014488C170((Object_14488C170*)sub_00000001448B0700(sub_00000001448A96E0(&pArg1->n48))))
            {
                if (sub_00000001403A72B0((Object_1403A72B0*)aLocal10))
                {
                    Erase(&tLocal9, sub_00000001403A72D0((Object_1403A72D0*)aLocal10));
                }
                else
                {
                    LogWrite("\"bgs_client\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 252, "-- CAuthHandler::_DoAccountLogin requested SSO login without a valid SSO token.");
                    Object_14488D500_8* pLocal11 = (Object_14488D500_8*)sub_00000001448A96E0(&pArg1->n48);
                    void* pLocal12 = pLocal11->p00->p60;
                    char aLocal13[40];
                    unsigned char nLocal14;
                    String_143E5C680(aLocal13, g_0000000148FE17B7, (unsigned long long)Allocator_143E5C680(&nLocal14));
                    ((void (*)(void*, int, int, void*))pLocal12)(pLocal11, 0, 7, aLocal13);
                    FreeBuffer(*(Buffer*)aLocal13);
                    ((sub_0000000149E89E30_Static*)aLocal10)->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
                    sub_0000000143CAD300(&tLocal5);
                    return;
                }
            }
            ((sub_0000000149E89E30_Static*)aLocal10)->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        }
        Erase(&pArg1->n198, (char*)&tLocal5 + 40);
    }
    void* pLocal15 = c_str((char*)&tLocal5 + 80);
    void* pLocal16 = c_str((char*)&tLocal5 + 40);
    void* pLocal17 = c_str(&tLocal5);
    LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 264, "SendLogon m_programId=`%s` m_locale=`%s` m_authPlatform=`%s` m_version=`%d`", pLocal17, pLocal16, pLocal15, tLocal5.n78);
    void* pLocal18 = sub_00000001448A9680(&pArg1->n28);
    unsigned char nLocal20;
    char aLocal19[40];
    String_143E5C680(aLocal19, g_0000000148FE17DF, (unsigned long long)Allocator_143E5C680(&nLocal20));
    char aLocal21[40];
    sub_00000001448953C0(aLocal21, Object_1448A3090(pArg1, &tLocal5));
    sub_0000000144A769A0((Object_144A769A0*)pLocal18, &tLocal5, aLocal21, aLocal19);
    sub_00000001448A8DD0(aLocal21);
    FreeBuffer(*(Buffer*)aLocal19);
    sub_0000000143CAD300(&tLocal5);
}
