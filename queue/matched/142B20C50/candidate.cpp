// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141119BE0;
struct Object_1413AE240;
struct Object_141532420;
struct Object_142AA64A0;
struct Object_142AA64C0;
struct Object_142B20C50;
struct Object_142B20C50_1;
struct Object_142B20C50_2;
struct Object_142B20C50_3;
struct Object_142B20C50_4;
struct Object_142B45140;
struct Object_142B45160;
struct Object_142B452F0;
struct Object_142B20C50_4
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142B20C50_3
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142B20C50_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_142B20C50_1
{
    char _unk0x00[0x8];
};
struct Object_142B20C50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x817];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x1F];
    unsigned char n838;                     // 0x838
    char _unk0x839[0x117];
    unsigned char n950;                     // 0x950
    char _unk0x951[0x117];
    unsigned char nA68;                     // 0xA68
    char _unk0xA69[0x1F];
    unsigned char nA88;                     // 0xA88
    char _unk0xA89[0x117];
    unsigned char nBA0;                     // 0xBA0
    char _unk0xBA1[0x217];
    unsigned char nDB8;                     // 0xDB8
    char _unk0xDB9[0x1F];
    unsigned char nDD8;                     // 0xDD8
};
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA64A0
{
    unsigned char n00;                      // 0x00
};
struct Object_142B45140
{
    unsigned char n00;                      // 0x00
};
struct Object_142B45160
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA64C0
{
    unsigned char n00;                      // 0x00
};
struct Object_142B452F0
{
    unsigned char n00;                      // 0x00
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AFC3738[];   // 0x000000014AFC3738
void* sub_000000014038F960();   // 0x000000014038F960
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
void* sub_0000000141382660(void*, void*);   // 0x0000000141382660
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_0000000141532420(Object_141532420*);   // 0x0000000141532420
void* sub_0000000142AA64A0(Object_142AA64A0*);   // 0x0000000142AA64A0
void* sub_0000000142AA64C0(Object_142AA64C0*);   // 0x0000000142AA64C0
bool sub_0000000142B241F0(void*, void*);   // 0x0000000142B241F0
void sub_0000000142B2ECB0(int, void*, void*, void*);   // 0x0000000142B2ECB0
void sub_0000000142B2EF00(int, void*, void*, void*);   // 0x0000000142B2EF00
void sub_0000000142B2F150(int, void*, void*, void*);   // 0x0000000142B2F150
void sub_0000000142B2F3A0(int, void*, void*, void*);   // 0x0000000142B2F3A0
void sub_0000000142B2F5F0(int, void*, void*, void*);   // 0x0000000142B2F5F0
void sub_0000000142B2F840(int, void*, void*, void*);   // 0x0000000142B2F840
void sub_0000000142B2FA90(int, void*, void*, void*);   // 0x0000000142B2FA90
void sub_0000000142B2FCE0(int, void*, void*, void*);   // 0x0000000142B2FCE0
void* sub_0000000142B407C0(void*, void*);   // 0x0000000142B407C0
void* sub_0000000142B45140(Object_142B45140*);   // 0x0000000142B45140
void* sub_0000000142B45160(Object_142B45160*);   // 0x0000000142B45160
void* sub_0000000142B452F0(Object_142B452F0*);   // 0x0000000142B452F0
void* sub_0000000142B56DF0(void*);   // 0x0000000142B56DF0
void* sub_0000000142B58060(void*);   // 0x0000000142B58060
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142D77640(void*, void*, void*, void*);   // 0x0000000142D77640
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B20C50
void sub_0000000142B20C50(int nArg1, Buffer* pArg2, Object_142B20C50* pArg3)
{
    void* pLocal1 = sub_0000000141119BE0((Object_141119BE0*)GetInstance());
    Buffer* pLocal2 = pArg2;
    int nLocal3 = nArg1;
    sub_0000000142B2FCE0(nLocal3, pLocal2, pLocal1, &pArg3->n00);
    void* pLocal4 = sub_0000000142AA64A0((Object_142AA64A0*)GetInstance());
    Buffer* pLocal5 = pArg2;
    int nLocal6 = nArg1;
    sub_0000000142B2F3A0(nLocal6, pLocal5, pLocal4, &pArg3->n818);
    void* pLocal7 = sub_0000000142B45140((Object_142B45140*)GetInstance());
    Buffer* pLocal8 = pArg2;
    int nLocal9 = nArg1;
    sub_0000000142B2F840(nLocal9, pLocal8, pLocal7, &pArg3->n838);
    void* pLocal10 = sub_0000000142B45160((Object_142B45160*)GetInstance());
    Buffer* pLocal11 = pArg2;
    int nLocal12 = nArg1;
    sub_0000000142B2FA90(nLocal12, pLocal11, pLocal10, &pArg3->n950);
    void* pLocal13 = sub_0000000142AA64C0((Object_142AA64C0*)GetInstance());
    Buffer* pLocal14 = pArg2;
    int nLocal15 = nArg1;
    sub_0000000142B2F5F0(nLocal15, pLocal14, pLocal13, &pArg3->nDB8);
    void* pLocal16 = sub_0000000142B452F0((Object_142B452F0*)GetInstance());
    Buffer* pLocal17 = pArg2;
    int nLocal18 = nArg1;
    sub_0000000142B2EF00(nLocal18, pLocal17, pLocal16, &pArg3->nA68);
    void* pLocal19 = &pArg3->nA88;
    Object_142B20C50_1* pLocal20 = (Object_142B20C50_1*)sub_0000000142B56DF0(pLocal19);
    for (Object_142B20C50_1* pLocal21 = (Object_142B20C50_1*)sub_0000000142B58060(pLocal19); pLocal20 != pLocal21; ++pLocal20)
    {
        Object_142B20C50_1* pLocal22 = pLocal20;
        if (sub_0000000142B241F0(pLocal22, nullptr))
        {
            LogWrite((char const*)"ResourceManager", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp", 190, (char const*)"Asset handle expired while loading package: %s", sub_00000001413AD9C0(sub_000000014049A420(pArg2)));
            continue;
        }
        int nLocal23 = ((Object_142B20C50_2*)sub_000000014106B4B0(pLocal22))->n28;
        Object_142B20C50_3* pLocal24 = (Object_142B20C50_3*)sub_0000000142B407C0(g_000000014AFC3738, &nLocal23);
        void* pLocal25 = &pLocal24->nC0;
        Object_142B20C50_4* pLocal26 = (Object_142B20C50_4*)sub_0000000141382660(pLocal25, &nArg1);
        void* pLocal27 = sub_000000014038F960();
        void* pLocal28 = pLocal26->pB8;
        Buffer* pLocal29 = pArg2;
        sub_0000000142D77640(pLocal27, pLocal22, pLocal29, pLocal28);
    }
    void* pLocal30 = sub_00000001413AE240((Object_1413AE240*)GetInstance());
    Buffer* pLocal31 = pArg2;
    int nLocal32 = nArg1;
    sub_0000000142B2F150(nLocal32, pLocal31, pLocal30, &pArg3->nDD8);
    void* pLocal33 = sub_0000000141532420((Object_141532420*)sub_000000014149D1E0());
    Buffer* pLocal34 = pArg2;
    int nLocal35 = nArg1;
    sub_0000000142B2ECB0(nLocal35, pLocal34, pLocal33, &pArg3->nBA0);
    ReleaseBuffer(*pArg2);
}
