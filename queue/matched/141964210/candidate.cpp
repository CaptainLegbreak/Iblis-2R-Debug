// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_141964680;
struct Object_1419672E0;
struct Object_1419674D0;
struct Object_1419674D0_1;
struct sub_000000014033A950_Object;
struct Object_141964210;
struct Object_141964210_1;
struct Object_141964210_2;
struct Object_141964210_3;
struct Object_141964210_4;
struct Object_141964210_5;
struct Object_141964210
{
    void* _unk0x00[2];
};
struct Object_141964210_1
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
};
struct Object_141964210_2
{
    void* _unk0x00[2];
};
struct Object_141964210_3
{
    void* _unk0x00[2];
};
struct Object_141964210_4
{
    void* _unk0x00[2];
};
struct Object_141964210_5
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000146004D14;   // 0x0000000146004D14
extern char g_0000000146006130[];   // 0x0000000146006130
extern char g_000000014ADD9B90[];   // 0x000000014ADD9B90
extern char g_000000014ADD9B98[];   // 0x000000014ADD9B98
extern char g_000000014ADD9BA0[];   // 0x000000014ADD9BA0
extern char g_000000014ADD9BC4[];   // 0x000000014ADD9BC4
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void sub_0000000141963680();   // 0x0000000141963680
void FlushLogs();   // 0x0000000141963850
void sub_0000000141964680(Object_141964680*);   // 0x0000000141964680
void sub_00000001419647D0(void*);   // 0x00000001419647D0
void* sub_0000000141966BD0(void*);   // 0x0000000141966BD0
void* sub_00000001419672E0(Object_1419672E0*);   // 0x00000001419672E0
void sub_0000000141967410(void*);   // 0x0000000141967410
void* sub_00000001419674D0(Object_1419674D0*, Object_1419674D0_1*);   // 0x00000001419674D0
bool sub_0000000141968D50(void*);   // 0x0000000141968D50
void* sub_0000000141968E00(void*);   // 0x0000000141968E00
void sub_0000000141968E30(void*);   // 0x0000000141968E30
int sub_0000000143701630();   // 0x0000000143701630
void sub_0000000143706BB0(int);   // 0x0000000143706BB0
void sub_000000014378FA70(void*);   // 0x000000014378FA70

// 0x0000000141964210
int LogThread(void* pArg1)
{
    sub_000000014378FA70((void*)"Fog:LogManagerThread");
    int nLocal1 = 0;
    int nLocal2 = 0x3A98;
    while (true)
    {
        int nLocal3 = 0;
        Object_141964210 tLocal4;
        ZoneScoped((Object_14033A3B0*)(&tLocal4), (void*)"xO", 1);
        Object_141964210_1 tLocal5;
        sub_00000001419672E0((Object_1419672E0*)(&tLocal5));
        if (!sub_0000000141968D50(g_000000014ADD9BA0))
        {
            Object_141964210_2 tLocal6;
            sub_000000014101ABE0((Object_14101ABE0*)(&tLocal6), g_000000014ADD9B98, g_0000000146004D14);
            Object_141964210_3 tLocal7;
            ZoneScoped((Object_14033A3B0*)(&tLocal7), g_0000000146006130, 1);
            sub_000000014049AC60((Object_14049AC60*)(&tLocal6));
            sub_000000014033AAB0(&tLocal7);
            if (!sub_0000000141968D50(g_000000014ADD9BA0))
            {
                sub_00000001419674D0((Object_1419674D0*)(&tLocal5), (Object_1419674D0_1*)sub_0000000141966BD0(sub_0000000141968E00(g_000000014ADD9BA0)));
                sub_0000000141968E30(g_000000014ADD9BA0);
            }
            sub_00000001403AAEF0(&tLocal6);
        }
        if (sub_00000001403387D0(g_000000014ADD9BC4, 0))
        {
            if (!nLocal1)
            {
                nLocal1 = sub_0000000143701630();
            }
            if (!tLocal5.n00 || (unsigned int)(sub_0000000143701630() - nLocal1) >= 0x3A98)
            {
                sub_0000000141967410(&tLocal5);
                sub_000000014033AAB0(&tLocal4);
                break;
            }
        }
        if (!tLocal5.n00)
        {
            nLocal3 = 50;
        }
        else
        {
            void* pLocal8;
            Lock_143E5C680(&pLocal8, g_000000014ADD9B90);
            switch (tLocal5.n00)
            {
            case 1:
                sub_0000000141964680((Object_141964680*)(&tLocal5));
                break;
            case 2:
                sub_00000001419647D0(&tLocal5);
            }
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal8));
        }
        sub_0000000140490DE0(&tLocal5.n30, 0);
        sub_0000000141967410(&tLocal5);
        sub_000000014033AAB0(&tLocal4);
        if (!sub_00000001403387D0(g_000000014ADD9BC4, 0))
        {
            sub_0000000143706BB0(nLocal3);
            Object_141964210_4 tLocal9;
            sub_000000014101ABE0((Object_14101ABE0*)(&tLocal9), g_000000014ADD9B90, g_0000000146004D14);
            Object_141964210_5 tLocal10;
            ZoneScoped((Object_14033A3B0*)(&tLocal10), (void*)"8R", 1);
            sub_000000014049AC60((Object_14049AC60*)(&tLocal9));
            sub_000000014033AAB0(&tLocal10);
            FlushLogs();
            sub_00000001403AAEF0(&tLocal9);
            sub_0000000141963680();
        }
    }
    return 1;
}
