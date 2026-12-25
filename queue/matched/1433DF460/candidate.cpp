// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DF460;
struct Object_1433E7200;
struct Object_1434172C0;
struct Object_1433DF460
{
    char _unk0x00[0x50];
};
struct Object_1434172C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_1433E7200
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x120];
    unsigned char n138;                     // 0x138
};

extern char g_00000001481C1080[];   // 0x00000001481C1080
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433E6FB0(void*, void*);   // 0x00000001433E6FB0
void sub_00000001433E7200(Object_1433E7200*, void*, int*);   // 0x00000001433E7200
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void* sub_0000000143417710(void*, void*, void*);   // 0x0000000143417710
void* sub_000000014341F6E0(void*, int, void*, void*);   // 0x000000014341F6E0

// 0x00000001433DF460
void* sub_00000001433DF460(Object_1433E7200* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481C1080;
    sub_00000001433E6FB0(pArg1, pArg5);
    if (sub_00000001433DF1F0(*pArg5))
    {
    }
    else
    {
        Object_1433DF460 tLocal1;
        pArg1->p10 = sub_000000014341F6E0(pArg2, nArg4, &tLocal1, pArg5);
        pArg1->p08 = pArg1->p10;
        Object_1434172C0 tLocal2;
        tLocal2.n00 = 0x345AD82C;
        tLocal2.n04 = 0;
        tLocal2.n08 = 0;
        tLocal2.n0C = 144;
        tLocal2.p10 = nullptr;
        tLocal2.n18 = 0;
        tLocal2.n1C = 0;
        tLocal2.p20 = nullptr;
        tLocal2.n28 = 0;
        tLocal2.n2C = 0;
        tLocal2.p30 = nullptr;
        tLocal2.p38 = nullptr;
        tLocal2.p40 = nullptr;
        tLocal2.p48 = nullptr;
        tLocal2.p50 = nullptr;
        tLocal2.p58 = nullptr;
        tLocal2.p60 = nullptr;
        tLocal2.p68 = nullptr;
        tLocal2.p70 = nullptr;
        tLocal2.n78 = 0;
        tLocal2.n7C = 0;
        tLocal2.p80 = nullptr;
        tLocal2.n88 = 0;
        tLocal2.n8C = 0;
        sub_0000000143417710(&tLocal2, pArg3, pArg5);
        sub_00000001433E7200(pArg1, &tLocal2, pArg5);
        sub_00000001434172C0(&tLocal2);
        pArg1->n138 = 1;
    }
    return pArg1;
}
