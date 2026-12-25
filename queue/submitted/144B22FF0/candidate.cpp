// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetVersionExA(void*);
extern "C" __declspec(dllimport) int __stdcall GetSystemDirectoryA(void*, int);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Buffer;
struct Object_140347C40;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144B23F00;
struct Object_144B22FF0;
struct Object_144B22FF0_1;
struct Object_144B22FF0_2;
struct Object_144B22FF0_3;
struct Object_144B22FF0_4;
struct Object_144B22FF0_5;
struct Object_144B22FF0_6;
struct Object_144B22FF0_7;
struct Object_144B22FF0_8;
struct Object_144B22FF0_9;
struct Object_144B22FF0_10;
struct Object_144B22FF0_11;
struct Object_144B22FF0_12;
struct Object_144B22FF0_13;
struct Object_144B22FF0_14;
struct Object_144B22FF0_15;
struct Object_144B22FF0_16;
struct Object_144B22FF0_17;
struct Object_144B22FF0_18;
struct Object_144B22FF0_19;
struct Object_144B22FF0_20;
struct Object_144B22FF0_21;
struct Object_144B22FF0_22;
struct Object_144B22FF0_23;
struct Object_144B22FF0_24;
struct Object_144B22FF0_25;
struct Object_144B22FF0_26;
struct Object_144B22FF0_27;
struct Object_144B22FF0
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x8C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x8F];
};
struct Object_144B22FF0_1
{
    long long _unk0x00[38];
};
struct Object_144B22FF0_2
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_3
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_4
{
    long long _unk0x00[5];
};
struct Object_144B22FF0_5
{
    void* _unk0x00[3];
};
struct Object_144B22FF0_6
{
    long long _unk0x00[38];
};
struct Object_144B22FF0_7
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_8
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_9
{
    long long _unk0x00[5];
};
struct Object_144B22FF0_10
{
    long long _unk0x00[38];
};
struct Object_144B22FF0_11
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_12
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_13
{
    long long _unk0x00[5];
};
struct Object_144B22FF0_14
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_144B22FF0_15
{
    long long _unk0x00[5];
};
struct Object_144B22FF0_16
{
    long long _unk0x00[38];
};
struct Object_144B22FF0_17
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_18
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_19
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_20
{
    long long _unk0x00[5];
};
struct Object_144B22FF0_21
{
    long long _unk0x00[38];
};
struct Object_144B22FF0_22
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_23
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_24
{
    long long _unk0x00[5];
};
struct Object_144B22FF0_25
{
    long long _unk0x00[38];
};
struct Object_144B22FF0_26
{
    void* _unk0x00[2];
};
struct Object_144B22FF0_27
{
    void* _unk0x00[2];
};

struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
extern void* g_0000000149CD9248;   // 0x0000000149CD9248
extern void* g_0000000149CD9250;   // 0x0000000149CD9250
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_00000001433BA300(void*, void*, void*);   // 0x00000001433BA300
void sub_000000014487F5D0(void*, void(*)(void*));   // 0x000000014487F5D0
void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F790(void*, void*);   // 0x0000000144A2F790
void* sub_0000000144A2FC50(void*, void*);   // 0x0000000144A2FC50
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
void* sub_0000000144A31080(void*, void*, void*);   // 0x0000000144A31080
void* sub_0000000144A31540(void*, void*, void*);   // 0x0000000144A31540
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void sub_0000000144A96260(void*);   // 0x0000000144A96260
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ADF180(void*, void*);   // 0x0000000144ADF180
void* sub_0000000144ADF2C0(void*, void*, void*);   // 0x0000000144ADF2C0
void sub_0000000144AF8710(void*, void*);   // 0x0000000144AF8710
void* sub_0000000144AF89B0(void*, void*, void*);   // 0x0000000144AF89B0
void* sub_0000000144B1EE10(void*);   // 0x0000000144B1EE10
void* sub_0000000144B23D60(void*, void*, void*, void*, void*);   // 0x0000000144B23D60
// iblis: differs the caller passes 5 arguments
void* sub_0000000144B23F00(Object_144B23F00*, void*);   // 0x0000000144B23F00
void* sub_0000000144B23F70(void*, void*);   // 0x0000000144B23F70
void sub_0000000144B23FB0(void*, void*);   // 0x0000000144B23FB0
void* sub_0000000144B23FF0(void*, void*, void*);   // 0x0000000144B23FF0
void* sub_0000000144B24030(void*, void*, void*);   // 0x0000000144B24030
void* sub_0000000144B24450(void*);   // 0x0000000144B24450

// 0x0000000144B22FF0
int sub_0000000144B22FF0(Object_144B22FF0_14* pArg1)
{
    Object_144B22FF0 tLocal1;
    tLocal1.n30 = 148;
    if (!GetVersionExA(&tLocal1.n30))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal2 = sub_0000000144A376D0(0);
                int nLocal3 = sub_0000000144AC1CC0();
                Object_144B22FF0_1 tLocal4;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal4), nLocal3, pLocal2, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel.cpp", 113);
                Object_144B22FF0_2 tLocal6;
                void* pLocal5 = sub_0000000144A2F650(&tLocal4, sub_0000000144A30F40(&tLocal6, (void*)"event", (void*)"get_os_version_fail"));
                Object_144B22FF0_4 tLocal9;
                Object_144B22FF0_3 tLocal8;
                void* pLocal7 = sub_0000000144AF89B0(&tLocal8, (void*)"Error", sub_0000000144B1EE10(&tLocal9));
                sub_0000000144AF8710(pLocal5, pLocal7);
                FreeBuffer(*(Buffer*)(&tLocal9));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal4));
            }
        } while (false);
        return 0x514;
    }
    void* pLocal10;
    if (tLocal1.n40 == 2 && tLocal1.n34 == 4)
    {
        pLocal10 = g_0000000149CD9250;
    }
    else
    {
        if (tLocal1.n40 == 1 || tLocal1.n40 == 2)
        {
            pLocal10 = g_0000000149CD9248;
        }
        else
        {
            return 0x515;
        }
    }
    unsigned char nLocal12;
    Object_144B22FF0_5 tLocal11;
    sub_00000001433BA300(&tLocal11, (void*)260, Allocator_143E5C680(&nLocal12));
    unsigned int nLocal13 = GetSystemDirectoryA(((Object_1403880B0*)(&tLocal11))->sub_00000001403880B0(0), 260);
    if (!nLocal13)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal14 = sub_0000000144A376D0(0);
                int nLocal15 = sub_0000000144AC1CC0();
                Object_144B22FF0_6 tLocal16;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal16), nLocal15, pLocal14, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel.cpp", 148);
                Object_144B22FF0_7 tLocal18;
                void* pLocal17 = sub_0000000144A2F790(&tLocal16, sub_0000000144A31080(&tLocal18, (void*)"event", (void*)"schannel_loadlibrary_fail"));
                void* pLocal19 = sub_0000000144B23F00((Object_144B23F00*)pLocal17, (void*)"GetSystemDirectory failed");
                Object_144B22FF0_9 tLocal22;
                Object_144B22FF0_8 tLocal21;
                void* pLocal20 = sub_0000000144AF89B0(&tLocal21, (void*)"Error", sub_0000000144B1EE10(&tLocal22));
                sub_0000000144AF8710(pLocal19, pLocal20);
                FreeBuffer(*(Buffer*)(&tLocal22));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal16));
            }
        } while (false);
        int nLocal23 = 0x516;
        sub_0000000140345710(&tLocal11);
        return nLocal23;
    }
    if (nLocal13 >= 260)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal24 = sub_0000000144A376D0(0);
                int nLocal25 = sub_0000000144AC1CC0();
                Object_144B22FF0_10 tLocal26;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal26), nLocal25, pLocal24, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel.cpp", 155);
                Object_144B22FF0_11 tLocal28;
                void* pLocal27 = sub_0000000144A2F790(&tLocal26, sub_0000000144A31080(&tLocal28, (void*)"event", (void*)"schannel_loadlibrary_fail"));
                void* pLocal29 = sub_0000000144B23F00((Object_144B23F00*)pLocal27, (void*)"GetSystemDirectory exceeded _MAX_PATH");
                Object_144B22FF0_12 tLocal31;
                void* pLocal30 = sub_0000000144B24030(&tLocal31, (void*)"GetSystemDirectory", &nLocal13);
                sub_0000000144B23FB0(pLocal29, pLocal30);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal26));
            }
        } while (false);
        int nLocal32 = 0x516;
        sub_0000000140345710(&tLocal11);
        return nLocal32;
    }
    sub_00000001403E5490(&tLocal11, (void*)(unsigned long long)nLocal13);
    unsigned char nLocal34;
    void* pLocal33 = Allocator_143E5C680(&nLocal34);
    void* pLocal35 = sub_0000000140347C40((Object_140347C40*)(&tLocal11));
    void* pLocal36 = sub_0000000144B24450(&tLocal11);
    Object_144B22FF0_13 tLocal37;
    sub_0000000144B23D60(&tLocal37, pLocal36, pLocal35, pLocal33, 0);
    sub_0000000140A18E40(&tLocal1.nD0, 16, 1);
    void* pLocal38 = sub_00000001403BD1A0(sub_00000001403BD1A0(&tLocal1.nD0, c_str(&tLocal37)), (void*)"\\");
    void* pLocal39 = pLocal10;
    void* pLocal40 = sub_00000001403BD1A0(pLocal38, pLocal39);
    sub_000000014487F5D0(pLocal40, (void(*)(void*))sub_0000000144A96260);
    Object_144B22FF0_15 tLocal41;
    pArg1->p00 = LoadLibraryA(c_str(sub_0000000140A26150((Object_140A26150*)(&tLocal1.nD0), &tLocal41)));
    FreeBuffer(*(Buffer*)(&tLocal41));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1.nD0));
    FreeBuffer(*(Buffer*)(&tLocal37));
    sub_0000000140345710(&tLocal11);
    if (!pArg1->p00)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal42 = sub_0000000144A376D0(0);
                int nLocal43 = sub_0000000144AC1CC0();
                Object_144B22FF0_16 tLocal44;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal44), nLocal43, pLocal42, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel.cpp", 177);
                Object_144B22FF0_17 tLocal46;
                void* pLocal45 = sub_0000000144A2F790(&tLocal44, sub_0000000144A31080(&tLocal46, (void*)"event", (void*)"schannel_loadlibrary_fail"));
                Object_144B22FF0_18 tLocal48;
                void* pLocal47 = sub_0000000144A31540(&tLocal48, (void*)"dllPath", &pLocal10);
                void* pLocal49 = sub_0000000144A2FC50(pLocal45, pLocal47);
                Object_144B22FF0_20 tLocal52;
                Object_144B22FF0_19 tLocal51;
                void* pLocal50 = sub_0000000144AF89B0(&tLocal51, (void*)"Error", sub_0000000144B1EE10(&tLocal52));
                sub_0000000144AF8710(pLocal49, pLocal50);
                FreeBuffer(*(Buffer*)(&tLocal52));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal44));
            }
        } while (false);
        return 0x516;
    }
    void* pLocal53 = GetProcAddress(pArg1->p00, (void*)"InitSecurityInterfaceA");
    if (!pLocal53)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal54 = sub_0000000144A376D0(0);
                int nLocal55 = sub_0000000144AC1CC0();
                Object_144B22FF0_21 tLocal56;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal56), nLocal55, pLocal54, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel.cpp", 187);
                Object_144B22FF0_22 tLocal58;
                void* pLocal57 = sub_0000000144ADF180(&tLocal56, sub_0000000144ADF2C0(&tLocal58, (void*)"event", (void*)"schannel_cannot_find_security_interface"));
                Object_144B22FF0_23 tLocal60;
                Object_144B22FF0_24 tLocal61;
                void* pLocal59 = sub_0000000144AF89B0(&tLocal60, (void*)"Error", sub_0000000144B1EE10(&tLocal61));
                sub_0000000144AF8710(pLocal57, pLocal59);
                FreeBuffer(*(Buffer*)(&tLocal61));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal56));
            }
        } while (false);
        return 0x517;
    }
    pArg1->p08 = ((void* (*)())pLocal53)();
    if (!pArg1->p08)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal62 = sub_0000000144A376D0(0);
                int nLocal63 = sub_0000000144AC1CC0();
                Object_144B22FF0_25 tLocal64;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal64), nLocal63, pLocal62, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel.cpp", 195);
                Object_144B22FF0_26 tLocal66;
                void* pLocal65 = sub_0000000144B23F70(&tLocal64, sub_0000000144B23FF0(&tLocal66, (void*)"event", (void*)"schannel_initializing_security_interface_fail"));
                Object_144B22FF0_27 tLocal68;
                void* pLocal67 = sub_0000000144AF89B0(&tLocal68, (void*)"Error", sub_0000000144B1EE10(&tLocal1));
                sub_0000000144AF8710(pLocal65, pLocal67);
                FreeBuffer(*(Buffer*)(&tLocal1));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal64));
            }
        } while (false);
        return 0x518;
    }
    return 0;
}
