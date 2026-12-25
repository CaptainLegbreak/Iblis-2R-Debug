// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record14005F300Strc;
struct Object_141138310;
struct sub_00000001403A9220_Object;
struct Object_141138310
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};

extern char g_000000014AA56920[];   // 0x000000014AA56920
extern char g_000000014AA56A80[];   // 0x000000014AA56A80
extern char g_000000014ADCF410[];   // 0x000000014ADCF410
extern char g_000000014ADCF458[];   // 0x000000014ADCF458
void** sub_0000000140390BF0(D2Record14005F300Strc*);   // 0x0000000140390BF0
void* sub_00000001403A91C0(void*);   // 0x00000001403A91C0
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
void* sub_00000001403A9200(void*);   // 0x00000001403A9200
char* sub_00000001403A9220(sub_00000001403A9220_Object*);   // 0x00000001403A9220
void* sub_00000001403A9240(void*);   // 0x00000001403A9240
void* sub_00000001403A9260(void*);   // 0x00000001403A9260
void* sub_00000001404AC0C0(void*);   // 0x00000001404AC0C0
void* sub_0000000140507350(void*);   // 0x0000000140507350
void* sub_0000000140533D70(void*, void*);   // 0x0000000140533D70
void* sub_000000014054AC70(void*);   // 0x000000014054AC70
void* sub_000000014054AC90(void*);   // 0x000000014054AC90
void* sub_000000014054ACB0(void*);   // 0x000000014054ACB0
void* sub_000000014063A120(void*);   // 0x000000014063A120
void* sub_0000000140711A00(void*);   // 0x0000000140711A00
void* sub_0000000140711A20(void*);   // 0x0000000140711A20
void* sub_0000000140711A40(void*);   // 0x0000000140711A40
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
void* sub_00000001408A6BF0(void*);   // 0x00000001408A6BF0
void* sub_00000001409AC360(void*);   // 0x00000001409AC360
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void* sub_000000014111A5F0(void*, void*);   // 0x000000014111A5F0
void* sub_000000014111A690(void*, void*);   // 0x000000014111A690
void* sub_00000001412CFAD0(void*, void*);   // 0x00000001412CFAD0
void* sub_00000001412CFB00(void*, void*);   // 0x00000001412CFB00
void* sub_00000001413B0190(void*, void*);   // 0x00000001413B0190
void* sub_00000001413B0230(void*, void*);   // 0x00000001413B0230
void* sub_00000001413B02D0(void*, void*);   // 0x00000001413B02D0
void* sub_00000001413B0370(void*, void*);   // 0x00000001413B0370
void* sub_00000001413B0410(void*, void*);   // 0x00000001413B0410
void* sub_00000001413B04B0(void*, void*);   // 0x00000001413B04B0
void* sub_00000001413B0550(void*, void*);   // 0x00000001413B0550
void sub_00000001413DE2A0(void*);   // 0x00000001413DE2A0
void sub_00000001413DE300(void*);   // 0x00000001413DE300
void sub_0000000141436960();   // 0x0000000141436960
void sub_000000014147E8B0();   // 0x000000014147E8B0
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760

// 0x0000000141138310
void* sub_0000000141138310(Object_141138310* pArg1)
{
    sub_00000001413DE2A0(g_000000014AA56A80);
    sub_00000001413DE300(g_000000014AA56920);
    sub_00000001412CFB00(g_000000014ADCF458, nullptr);
    sub_00000001412CFAD0(g_000000014ADCF410, nullptr);
    void* pLocal1 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal1, (void*)"ShowColorComponents");
    sub_0000000141436960();
    sub_000000014147E8B0();
    if (pArg1->p08)
    {
        void* pLocal2 = sub_00000001403A91C0(sub_0000000140A2E750());
        void* pLocal3 = pArg1->p08;
        sub_00000001413B0230(pLocal2, pLocal3);
    }
    if (pArg1->p10)
    {
        void* pLocal4 = sub_00000001403A9240(sub_0000000140A2E750());
        void* pLocal5 = pArg1->p10;
        sub_00000001413B0230(pLocal4, pLocal5);
    }
    if (pArg1->p18)
    {
        void* pLocal6 = sub_00000001403A9200(sub_0000000140A2E750());
        void* pLocal7 = pArg1->p18;
        sub_00000001413B0230(pLocal6, pLocal7);
    }
    if (pArg1->p20)
    {
        void* pLocal8 = sub_00000001403A91E0(sub_0000000140A2E750());
        void* pLocal9 = pArg1->p20;
        sub_00000001413B0230(pLocal8, pLocal9);
    }
    if (pArg1->p28)
    {
        char* pLocal10 = sub_00000001403A9220((sub_00000001403A9220_Object*)sub_0000000140A2E750());
        void* pLocal11 = pArg1->p28;
        sub_00000001413B0370(pLocal10, pLocal11);
    }
    if (pArg1->p30)
    {
        void* pLocal12 = sub_00000001403A9260(sub_0000000140A2E750());
        void* pLocal13 = pArg1->p30;
        sub_00000001413B0230(pLocal12, pLocal13);
    }
    if (pArg1->p38)
    {
        void* pLocal14 = sub_0000000140711A20(sub_0000000140A2E750());
        void* pLocal15 = pArg1->p38;
        sub_00000001413B0230(pLocal14, pLocal15);
    }
    if (pArg1->p40)
    {
        void* pLocal16 = sub_0000000140711A40(sub_0000000140A2E750());
        void* pLocal17 = pArg1->p40;
        sub_00000001413B0230(pLocal16, pLocal17);
    }
    if (pArg1->p88)
    {
        void* pLocal18 = sub_000000014054AC70(sub_0000000140A2E750());
        void* pLocal19 = pArg1->p88;
        sub_00000001413B0190(pLocal18, pLocal19);
    }
    if (pArg1->p90)
    {
        void* pLocal20 = sub_000000014054AC90(sub_0000000140A2E750());
        void* pLocal21 = pArg1->p90;
        sub_00000001413B0190(pLocal20, pLocal21);
    }
    if (pArg1->p98)
    {
        void* pLocal22 = sub_000000014054ACB0(sub_0000000140A2E750());
        void* pLocal23 = pArg1->p98;
        sub_00000001413B0190(pLocal22, pLocal23);
    }
    if (pArg1->p78)
    {
        void* pLocal24 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
        void* pLocal25 = pArg1->p78;
        sub_000000014111A690(pLocal24, pLocal25);
    }
    if (pArg1->p48)
    {
        void* pLocal26 = sub_0000000140507350(sub_0000000140A2E750());
        void* pLocal27 = pArg1->p48;
        sub_0000000140533D70(pLocal26, pLocal27);
    }
    if (pArg1->p50)
    {
        void* pLocal28 = sub_000000014063A120(sub_0000000140A2E750());
        void* pLocal29 = pArg1->p50;
        sub_00000001413B02D0(pLocal28, pLocal29);
    }
    if (pArg1->p58)
    {
        void* pLocal30 = sub_0000000140721DF0(sub_0000000140A2E750());
        void* pLocal31 = pArg1->p58;
        sub_00000001413B0550(pLocal30, pLocal31);
    }
    if (pArg1->p60)
    {
        void* pLocal32 = sub_00000001404AC0C0(sub_0000000140A2E750());
        void* pLocal33 = pArg1->p60;
        sub_00000001413B0410(pLocal32, pLocal33);
    }
    if (pArg1->p68)
    {
        void* pLocal34 = sub_0000000140711A00(sub_0000000140A2E750());
        void* pLocal35 = pArg1->p68;
        sub_00000001413B0230(pLocal34, pLocal35);
    }
    if (pArg1->p80)
    {
        void* pLocal36 = sub_00000001409AC360(sub_0000000140A2E750());
        void* pLocal37 = pArg1->p80;
        sub_000000014111A5F0(pLocal36, pLocal37);
    }
    if (pArg1->p70)
    {
        void* pLocal38 = sub_00000001408A6BF0(sub_0000000140A2E750());
        void* pLocal39 = pArg1->p70;
        return sub_00000001413B04B0(pLocal38, pLocal39);
    }
}
