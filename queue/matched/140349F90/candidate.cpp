// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_14033A630;
struct Object_140349E90;
struct Object_14034BFD0;
struct Object_140355120;
struct Object_140356600;
struct Object_14035CB50;
struct Object_14035EF40;
struct Object_1403A9760;
struct Object_1403E7CD0;
struct Object_140906290;
struct Object_14102D080;
struct Object_1419753B0;
struct Object_141985790;
struct Object_1419CFAF0;
struct Object_140349F90;
struct Object_140349F90_1;
struct Object_140349F90_2;
struct Object_140349F90_3;
struct Object_140349F90_4;
struct Object_140349F90_5;
struct Object_140349F90_6;
struct Object_140349F90_7;
struct Object_140349F90_8;
struct Object_140349F90_9;
struct Object_140349F90_10;
struct Object_140349F90_11;
struct Object_140349F90
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140349F90_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xED];
    unsigned char nF6;                  // 0xF6
    char _unk0xF7[0x6];
    unsigned char nFD;                  // 0xFD
    E8 nFE;                             // 0xFE
    unsigned char nFF;                  // 0xFF
    char _unk0x100[0x528];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x520];
    int nB49;                           // 0xB49
    char _unk0xB4D[0x16];
    unsigned char nB63;                 // 0xB63
};
#pragma pack(pop)
struct Object_140349F90_2
{
    char _unk0x00[0xF7];
    unsigned char nF7;                  // 0xF7
    char _unk0xF8[0x6];
    unsigned char nFE;                  // 0xFE
};
struct Object_140349F90_3
{
};
struct Object_140349F90_4
{
    void* _unk0x00[2];
};
struct Object_140349F90_5
{
};
struct Object_140349F90_6
{
    void* _unk0x00[2];
};
struct Object_140349F90_7
{
};
struct Object_140349F90_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140349F90_9
{
    void* _unk0x00[5];
};
struct Object_140349F90_10
{
    unsigned char n00;                  // 0x00
};
struct Object_140349F90_11
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000149945180[];   // 0x0000000149945180
extern void* g_0000000149D2B808;   // 0x0000000149D2B808
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140338940(void*, void*);   // 0x0000000140338940
void sub_000000014033A630(Object_14033A630*);   // 0x000000014033A630
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403425F0();   // 0x00000001403425F0
void sub_00000001403426A0();   // 0x00000001403426A0
void* sub_0000000140348450(void*, int, void*);   // 0x0000000140348450
void sub_00000001403486C0(int);   // 0x00000001403486C0
int sub_0000000140348EF0(int, void*);   // 0x0000000140348EF0
void sub_0000000140349160();   // 0x0000000140349160
void sub_0000000140349BB0();   // 0x0000000140349BB0
void sub_0000000140349BD0();   // 0x0000000140349BD0
int sub_0000000140349E90(Object_140349E90*);   // 0x0000000140349E90
void* sub_000000014034A940();   // 0x000000014034A940
void* sub_000000014034BFD0(Object_14034BFD0*, unsigned char);   // 0x000000014034BFD0
void sub_000000014034C490(void*, unsigned char);   // 0x000000014034C490
void sub_00000001403523C0(void*, void*);   // 0x00000001403523C0
void sub_0000000140352400(void*, void*);   // 0x0000000140352400
void sub_00000001403524C0(void*, void*);   // 0x00000001403524C0
void* sub_00000001403535D0(void*, void*);   // 0x00000001403535D0
void* sub_0000000140355120(Object_140355120*, void*);   // 0x0000000140355120
void sub_00000001403565C0(void*);   // 0x00000001403565C0
int sub_0000000140356600(Object_140356600*);   // 0x0000000140356600
void sub_0000000140356640(void*);   // 0x0000000140356640
void sub_0000000140356700(void*);   // 0x0000000140356700
void sub_00000001403568F0(void*);   // 0x00000001403568F0
void sub_000000014035CB50(Object_14035CB50*);   // 0x000000014035CB50
float sub_000000014035EF40(Object_14035EF40*);   // 0x000000014035EF40
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_00000001403A96D0();   // 0x00000001403A96D0
void sub_00000001403A9750(void*);   // 0x00000001403A9750
void sub_00000001403A9760(Object_1403A9760*);   // 0x00000001403A9760
void sub_00000001403B1C60();   // 0x00000001403B1C60
void sub_00000001403B8650();   // 0x00000001403B8650
void sub_00000001403C4C60();   // 0x00000001403C4C60
void sub_00000001403E7CD0(Object_1403E7CD0*, int, int);   // 0x00000001403E7CD0
void EventSystemRun(void*);   // 0x00000001403E8700
void sub_00000001403F66D0();   // 0x00000001403F66D0
void sub_00000001404210C0(int);   // 0x00000001404210C0
void sub_000000014046D550();   // 0x000000014046D550
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
void sub_00000001408F6EB0(void*);   // 0x00000001408F6EB0
int sub_00000001408F6F20(void*);   // 0x00000001408F6F20
unsigned char sub_0000000140906290(Object_140906290*);   // 0x0000000140906290
bool sub_0000000140906520();   // 0x0000000140906520
void* sub_0000000140906570();   // 0x0000000140906570
void sub_0000000140923D30();   // 0x0000000140923D30
void sub_0000000140923E00(unsigned char);   // 0x0000000140923E00
void DataTablesInitAll(unsigned char);   // 0x0000000140924160
bool sub_0000000140F444C0();   // 0x0000000140F444C0
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void* sub_000000014102CF90();   // 0x000000014102CF90
void sub_000000014102D010(void*);   // 0x000000014102D010
void sub_000000014102D080(Object_14102D080*);   // 0x000000014102D080
void sub_000000014155CCB0(unsigned char);   // 0x000000014155CCB0
void sub_000000014155CE10();   // 0x000000014155CE10
int sub_000000014155CF40();   // 0x000000014155CF40
void sub_0000000141590A60();   // 0x0000000141590A60
void sub_000000014159A3F0();   // 0x000000014159A3F0
int sub_00000001416CC1D0(int);   // 0x00000001416CC1D0
// iblis: differs the caller takes 4 bytes
int sub_00000001416CC2E0(int);   // 0x00000001416CC2E0
unsigned char sub_00000001416CC370();   // 0x00000001416CC370
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001416CC9F0(int);   // 0x00000001416CC9F0
void sub_00000001416CCA70();   // 0x00000001416CCA70
void sub_00000001416CCAE0(int);   // 0x00000001416CCAE0
void sub_00000001416CCB20(int);   // 0x00000001416CCB20
void sub_00000001416CCB90(int);   // 0x00000001416CCB90
void sub_00000001416D0BD0();   // 0x00000001416D0BD0
void sub_0000000141969830(unsigned char);   // 0x0000000141969830
void sub_0000000141969850(void*, unsigned char);   // 0x0000000141969850
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_00000001419753B0(Object_1419753B0*);   // 0x00000001419753B0
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_0000000141985790(Object_141985790*);   // 0x0000000141985790
void sub_000000014199BF60();   // 0x000000014199BF60
void sub_000000014199BFC0();   // 0x000000014199BFC0
void sub_000000014199DBE0();   // 0x000000014199DBE0
void sub_00000001419A9300(void*);   // 0x00000001419A9300
int sub_00000001419A96B0(void*);   // 0x00000001419A96B0
void sub_00000001419CFAF0(Object_1419CFAF0*);   // 0x00000001419CFAF0
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}
void sub_00000001436E8C80(void*, int, int, void*, void*);   // 0x00000001436E8C80
// iblis: differs the types here are placeholders, and the code is the same
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143C5C130();   // 0x0000000143C5C130
void sub_0000000143C5C160();   // 0x0000000143C5C160
void* sub_0000000143C5C8E0(void*);   // 0x0000000143C5C8E0
bool sub_0000000143C62290(void*, void*);   // 0x0000000143C62290
void* sub_0000000143C63000(void*);   // 0x0000000143C63000
void* sub_0000000143E312C0();   // 0x0000000143E312C0
void sub_0000000143E313D0(int);   // 0x0000000143E313D0
float sub_0000000143E32EC0();   // 0x0000000143E32EC0
void sub_0000000143E93ED0();   // 0x0000000143E93ED0
void sub_0000000143EA7890();   // 0x0000000143EA7890

// 0x0000000140349F90
int sub_0000000140349F90(int nArg1, void* pArg2, Object_140349F90_1* pArg3)
{
    sub_00000001419A9300((void*)"Diablo II Resurrected");
    g_0000000149D2B808 = (void*)sub_000000014378F9F0();
    sub_00000001403425F0();
    Object_140349F90 tLocal1;
    sub_0000000140338940(&tLocal1, (void*)sub_00000001403426A0);
    sub_0000000141969830(!bcIsStrNullOrEmpty((char*)(&pArg3->n628)) ? true : false);
    if (!sub_0000000140906290((Object_140906290*)pArg3))
    {
        sub_0000000141969E50((void*)"Quitting program because we could not find .mpqs.\n");
        int nLocal2 = 1;
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal2;
    }
    sub_0000000141969850(c_str(sub_0000000140906570()), (((Object_140349F90_2*)GetGlobalInitParams())->nF7 || sub_0000000140906520()) && !sub_0000000140362490((void*)"91923", c_str(sub_0000000140906570())) ? true : false);
    if (pArg3->nB63)
    {
        int nLocal3 = sub_0000000140349E90((Object_140349E90*)pArg3);
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal3;
    }
    if (sub_0000000140906520())
    {
        sub_0000000140349160();
    }
    int nLocal4 = 1;
    if (!sub_00000001416CC2E0(nLocal4))
    {
        int nLocal5 = 1;
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal5;
    }
    sub_00000001403E7CD0((Object_1403E7CD0*)g_0000000149945180, 7, 0);
    Object_140349F90_3 tLocal7 = {};
    unsigned short nLocal6;
    sub_00000001403524C0(&nLocal6, &tLocal7);
    sub_000000014199BF60();
    Object_140349F90_4 tLocal8;
    sub_0000000140338940(&tLocal8, (void*)sub_000000014199DBE0);
    sub_000000014199BFC0();
    Object_140349F90_5 tLocal10 = {};
    unsigned short nLocal9;
    sub_0000000140355120((Object_140355120*)(&nLocal9), &tLocal10);
    if (!sub_00000001416CC1D0(!pArg3->nFD))
    {
        LogWrite("D2Win", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x473, "Fatal failure during initialization.");
        int nLocal11 = 1;
        sub_0000000140356600((Object_140356600*)(&nLocal9));
        sub_000000014033A630((Object_14033A630*)(&tLocal8));
        sub_0000000140356700(&nLocal6);
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal11;
    }
    sub_00000001403F66D0();
    unsigned char nLocal12 = 0;
    Object_140349F90_6 tLocal13;
    void* pLocal14;
    sub_00000001403523C0(&tLocal13, sub_00000001403535D0(&pLocal14, &nLocal12));
    if (pArg3->n02)
    {
        sub_00000001416CC9F0(1);
    }
    if (!sub_00000001416CC370())
    {
        int nLocal15 = 1;
        sub_00000001403565C0(&tLocal13);
        sub_0000000140356600((Object_140356600*)(&nLocal9));
        sub_000000014033A630((Object_14033A630*)(&tLocal8));
        sub_0000000140356700(&nLocal6);
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal15;
    }
    sub_00000001403B1C60();
    sub_00000001403B8650();
    if (pArg3->n03)
    {
        sub_00000001416CCA70();
    }
    if (pArg3->n04)
    {
        sub_00000001416CCAE0(pArg3->n04);
    }
    sub_0000000140349BD0();
    if (!pArg3->nF6)
    {
        sub_000000014155CCB0(pArg3->nFE != E8() ? true : false);
        int nLocal16 = sub_000000014155CF40();
        if (nLocal16 == 3 || nLocal16 == 4)
        {
            LogWrite("D2Sound", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x4A4, "Audio device failed to initialize, please check system audio settings and drivers.");
            sub_00000001436E8C80(sub_00000001416CC800(), 0, 1, (void*)"Audio device failed to initialize, please check system audio settings and drivers.", (void*)"Warning");
        }
        else
        {
            nLocal12 = 1;
        }
    }
    else
    {
        sub_000000014155CE10();
    }
    sub_0000000140923D30();
    sub_00000001404210C0(((Object_140349F90_2*)GetGlobalInitParams())->nFE);
    Object_140349F90_7 tLocal18 = {};
    unsigned short nLocal17;
    sub_0000000140352400(&nLocal17, &tLocal18);
    sub_00000001419A96B0(sub_0000000140F4C340(sub_0000000140F4C250()));
    sub_0000000140F444C0();
    sub_00000001416D0BD0();
    sub_0000000141590A60();
    sub_00000001403486C0(1);
    sub_00000001416CCB20(pArg3->n08);
    sub_00000001416CCB90(pArg3->nB49);
    sub_00000001408F6EB0(sub_00000001408F6DE0());
    sub_0000000143C5C130();
    Object_140349F90_8 tLocal19 = {};
    Object_140349F90_9 tLocal20;
    sub_000000014034C490(&tLocal20, tLocal19.n00);
    sub_0000000143C63000(&tLocal20);
    sub_00000001403568F0(&tLocal20);
    sub_0000000143C62290((void*)"Client.Aurora.GameUtil.Filter", &pArg3->nFF);
    sub_0000000143C62290((void*)"Client.Locale", sub_0000000140F4C340(sub_0000000140F4C250()));
    Object_140349F90_10 tLocal21 = {};
    Object_140349F90_11 tLocal22;
    sub_000000014034BFD0((Object_14034BFD0*)(&tLocal22), tLocal21.n00);
    sub_0000000143C5C8E0(&tLocal22);
    ((sub_0000000140064930_Slot*)(&tLocal22))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    DataTablesInitAll(0);
    sub_000000014102D010(sub_000000014102CF90());
    sub_0000000143E313D0(0);
    sub_0000000143E312C0();
    int nLocal23 = sub_0000000140348EF0(nArg1, pArg2);
    if (!nLocal23)
    {
        nLocal23 = 2;
    }
    sub_00000001403C4C60();
    sub_00000001436F0FF0(OsGetMainWindow(), 36, 0, 0, 0, 0);
    sub_00000001436F0FF0(OsGetMainWindow(), 39, 0, 0, 0, 0);
    sub_0000000140349BB0();
    sub_00000001403A9750(sub_00000001403A96D0());
    sub_000000014035CB50((Object_14035CB50*)(&nLocal9));
    int nLocal25;
    void* pLocal24 = &nLocal25;
    EventSystemRun(sub_0000000140348450(pLocal24, nLocal23, pArg3));
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x51B, "Shutting down...");
    sub_00000001403A9760((Object_1403A9760*)sub_00000001403A96D0());
    sub_000000014102D080((Object_14102D080*)sub_000000014102CF90());
    sub_000000014035EF40((Object_14035EF40*)sub_000000014034A940());
    sub_0000000143E32EC0();
    sub_00000001436F0FF0(OsGetMainWindow(), 40, 0, 0, 0, 0);
    sub_00000001436F0FF0(OsGetMainWindow(), 38, 0, 0, 0, 0);
    sub_000000014159A3F0();
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x52F, "Shutting down backend services...");
    sub_0000000143C5C160();
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x532, "Shutting down command system...");
    sub_00000001408F6F20(sub_00000001408F6DE0());
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x535, "Flushing down job system...");
    sub_00000001419753B0((Object_1419753B0*)sub_0000000141974FF0());
    sub_0000000141985790((Object_141985790*)sub_00000001419855E0());
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x539, "Shutting down save system...");
    sub_00000001419CFAF0((Object_1419CFAF0*)SaveSystem::Get());
    sub_0000000140923E00(0);
    sub_0000000143E93ED0();
    sub_0000000143EA7890();
    sub_000000014046D550();
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x543, "DONE");
    int nLocal26 = 0;
    sub_0000000140356640(&nLocal17);
    sub_00000001403565C0(&tLocal13);
    sub_0000000140356600((Object_140356600*)(&nLocal9));
    sub_000000014033A630((Object_14033A630*)(&tLocal8));
    sub_0000000140356700(&nLocal6);
    sub_000000014033A630((Object_14033A630*)(&tLocal1));
    return nLocal26;
}
