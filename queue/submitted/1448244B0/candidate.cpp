// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E2D030;
struct Object_144823080;
struct Object_1448239E0;
struct Object_1448239E0_11;
struct Object_144823BE0;
struct Object_1448294F0;
struct Object_144A28380;
struct Object_1448244B0;
struct Object_1448244B0_1;
struct Object_1448244B0_2;
struct Object_1448244B0_3;
struct Object_1448244B0_4;
struct Object_1448244B0_5;
struct Object_1448244B0_6;
struct Object_1448244B0_7;
struct Object_1448294F0
{
    Object_1448294F0(void*&&, Object_1448244B0_3*&&, void*, void*, void*, void*, void*);   // 0x00000001448294F0
    Object_1448294F0(const Object_1448294F0&);
    void* _unk0x00[9];
};
struct Object_1448244B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x94];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_1448244B0_1
{
    void* _unk0x00[3];
};
struct Object_1448244B0_2
{
    long long _unk0x00[14];
};
struct Object_1448244B0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1448244B0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1448244B0_5
{
    void* _unk0x00[4];
};
struct Object_1448244B0_6
{
    long long _unk0x00[6];
};
struct Object_1448244B0_7
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x14];
    unsigned char n68;                  // 0x68
};

extern char g_0000000148FBA79D[];   // 0x0000000148FBA79D
extern char g_0000000148FBA79E[];   // 0x0000000148FBA79E
extern char g_0000000148FBA79F[];   // 0x0000000148FBA79F
void* c_str(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void* sub_0000000144823080(Object_144823080*, int, void*, void*);   // 0x0000000144823080
void sub_00000001448239E0(Object_1448239E0*, int, int, Object_1448239E0_11*);   // 0x00000001448239E0
void sub_0000000144823BE0(Object_144823BE0*, int, void*, int, void*);   // 0x0000000144823BE0
void sub_0000000144826220(void*, Object_1448294F0);   // 0x0000000144826220
// iblis: differs an object is passed by value
void sub_0000000144826AF0(void*, void*);   // 0x0000000144826AF0
void* sub_0000000144829620(void*, void*, void*, void*, void*, void*);   // 0x0000000144829620
void* sub_0000000144829760(void*, void*, void*, void*);   // 0x0000000144829760
void* sub_000000014482A370(void*, void*, void*, void*, void*, void*);   // 0x000000014482A370
void sub_000000014482CE10(void*);   // 0x000000014482CE10
float sub_000000014482CF10(void*);   // 0x000000014482CF10
bool sub_000000014482D0D0(void*);   // 0x000000014482D0D0
void* sub_000000014482D100(void*);   // 0x000000014482D100
void sub_000000014482D9B0(void*, void*);   // 0x000000014482D9B0
void sub_000000014482F340(void*, void*);   // 0x000000014482F340
void* sub_000000014482F940(void*);   // 0x000000014482F940
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540

// 0x00000001448244B0
void sub_00000001448244B0(Object_1448244B0_3* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_1448244B0 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 1;
    tLocal1.n28 = 2;
    void* pLocal2 = pArg1;
    void* pLocal3 = (void*)sub_00000001448239E0;
    Object_1448244B0_1 tLocal4;
    sub_0000000144826AF0(&tLocal1, sub_0000000144829620(&tLocal4, &pLocal3, &pLocal2, &nArg4, g_0000000148FBA79D, g_0000000148FBA79E));
    if (sub_000000014482D0D0(pArg5))
    {
        Object_1448244B0_2 tLocal5;
        sub_000000014482D9B0(pArg5, sub_0000000144823080((Object_144823080*)(&tLocal5), nArg4, pArg2, pArg3));
        sub_000000014482CF10(&tLocal5);
    }
    void* pLocal6 = &pArg1->n28;
    void* pLocal9;
    Object_1448244B0_5 tLocal8;
    Object_1448244B0_7* pLocal7 = (Object_1448244B0_7*)sub_000000014482F940(&((Object_1448244B0_4*)sub_000000014482D100(sub_0000000144829760(pLocal6, &tLocal8, &nArg4, sub_000000014482A370(&pLocal9, pArg2, pArg3, &nArg4, pArg5, pArg6))))->n08);
    sub_000000014482CE10(&pLocal9);
    Object_1448244B0_6 tLocal10;
    sub_0000000144826220(&tLocal10, Object_1448294F0((void*)((void*)sub_0000000144823BE0), +pArg1, &nArg4, pArg2, g_0000000148FBA79D, g_0000000148FBA79E, g_0000000148FBA79F));
    int nLocal11 = sub_0000000144A28540(pArg2, &tLocal1, &pLocal7->n68, &tLocal10);
    sub_0000000143E2CCA0(&tLocal10);
    if (!nLocal11)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\LocalStorageHandler.cpp", 318, "-- LocalStorageHandler::_DoDownload - HttpGet() failed immediately. url=%s", c_str(pArg2));
        void* pLocal12 = &pArg1->n28;
        sub_000000014482F340(pLocal12, &nArg4);
    }
    else
    {
        pLocal7->n50 = nLocal11;
    }
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
}
