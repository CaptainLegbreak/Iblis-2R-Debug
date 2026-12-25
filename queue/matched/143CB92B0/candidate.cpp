// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_143CB92B0;
struct Object_143CB92B0_1;
struct Object_143CB92B0_10;
struct Object_143CB92B0_11;
struct Object_143CB92B0_12;
struct Object_143CB92B0_2;
struct Object_143CB92B0_3;
struct Object_143CB92B0_4;
struct Object_143CB92B0_5;
struct Object_143CB92B0_6;
struct Object_143CB92B0_7;
struct Object_143CB92B0_8;
struct Object_143CB92B0_9;
struct Object_143CB92B0_12
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143CB92B0_11
{
    void* _unk0x00[4];
};
struct Object_143CB92B0_10
{
    void* _unk0x00[3];
};
struct Object_143CB92B0_9
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143CB92B0_8
{
    void* _unk0x00[3];
};
struct Object_143CB92B0_7
{
    void* _unk0x00[3];
};
struct Object_143CB92B0_6
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143CB92B0_5
{
    void* _unk0x00[3];
};
struct Object_143CB92B0_4
{
    void* _unk0x00[3];
};
struct Object_143CB92B0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143CB92B0_2
{
    void* _unk0x00[3];
};
struct Object_143CB92B0_1
{
    void* _unk0x00[3];
};
struct Object_143CB92B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142959540(void*);   // 0x0000000142959540
float sub_0000000142959A60();   // 0x0000000142959A60
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
bool sub_0000000143CC0000(void*, void*);   // 0x0000000143CC0000
bool sub_0000000143CC0050(void*, void*);   // 0x0000000143CC0050
void* sub_0000000143CC06D0(void*);   // 0x0000000143CC06D0
void* sub_0000000143CC06F0(void*);   // 0x0000000143CC06F0
void* sub_0000000143CC0820(void*);   // 0x0000000143CC0820
void* sub_0000000143CC08D0(void*);   // 0x0000000143CC08D0
void* sub_0000000143CC4040(void*, void*);   // 0x0000000143CC4040
void* sub_0000000143CC4140(void*, void*);   // 0x0000000143CC4140
void* sub_0000000143CC4AB0(void*, void*);   // 0x0000000143CC4AB0
void* sub_0000000143CC4B20(void*, void*);   // 0x0000000143CC4B20

// 0x0000000143CB92B0
float sub_0000000143CB92B0(Object_143CB92B0* pArg1)
{
    void* pLocal1;
    if (sub_00000001429946F0((void*)"Generic Resource Service", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f), 0, 0))
    {
        if (sub_0000000142959540((void*)"Known Default Keys"))
        {
            void* pLocal2 = &pArg1->n20;
            Object_143CB92B0_1 tLocal3;
            sub_000000014047D7D0(pLocal2, &tLocal3);
            Object_143CB92B0_2 tLocal4;
            sub_000000014047E220(pLocal2, &tLocal4);
            for (; sub_00000001404777B0(&tLocal3, &tLocal4); sub_00000001404782D0(&tLocal3))
            {
                Object_143CB92B0_3* pLocal5 = (Object_143CB92B0_3*)sub_0000000140477C90(&tLocal3);
                void* pLocal6 = sub_000000014033DF70(&pLocal5->n28);
                void* pLocal7 = sub_0000000140362620(&pLocal5->n00);
                sub_000000014294E2D0((void*)"Source: %s, Key: %s", pLocal7, pLocal6);
            }
            sub_0000000142959A60();
        }
        if (sub_0000000142959540((void*)"Cached Resources"))
        {
            void* pLocal8 = &pArg1->n40;
            Object_143CB92B0_4 tLocal9;
            sub_0000000143CC4140(pLocal8, &tLocal9);
            Object_143CB92B0_5 tLocal10;
            sub_0000000143CC4B20(pLocal8, &tLocal10);
            for (; sub_0000000143CC0050(&tLocal9, &tLocal10); sub_0000000143CC08D0(&tLocal9))
            {
                Object_143CB92B0_6* pLocal11 = (Object_143CB92B0_6*)sub_0000000143CC06F0(&tLocal9);
                sub_000000014294E2D0((void*)"Source: %s", sub_0000000140362620(&pLocal11->n00));
                void* pLocal12 = &pLocal11->n28;
                Object_143CB92B0_7 tLocal13;
                sub_0000000143CC4040(pLocal12, &tLocal13);
                Object_143CB92B0_8 tLocal14;
                sub_0000000143CC4AB0(pLocal12, &tLocal14);
                for (; sub_0000000143CC0000(&tLocal13, &tLocal14); sub_0000000143CC0820(&tLocal13))
                {
                    Object_143CB92B0_9* pLocal15 = (Object_143CB92B0_9*)sub_0000000143CC06D0(&tLocal13);
                    sub_000000014294E2D0((void*)"  Locale: %s", sub_0000000140362620(&pLocal15->n00));
                    void* pLocal16 = &pLocal15->n28;
                    Object_143CB92B0_10 tLocal17;
                    sub_000000014047D7D0(pLocal16, &tLocal17);
                    Object_143CB92B0_11 tLocal18;
                    sub_000000014047E220(pLocal16, &tLocal18);
                    for (; sub_00000001404777B0(&tLocal17, &tLocal18); sub_00000001404782D0(&tLocal17))
                    {
                        Object_143CB92B0_12* pLocal19 = (Object_143CB92B0_12*)sub_0000000140477C90(&tLocal17);
                        void* pLocal20 = sub_000000014033DF70(&pLocal19->n28);
                        void* pLocal21 = sub_0000000140362620(&pLocal19->n00);
                        sub_000000014294E2D0((void*)"    [%s]: %s", pLocal21, pLocal20);
                    }
                }
            }
            sub_0000000142959A60();
        }
    }
    return sub_00000001429947C0();
}
