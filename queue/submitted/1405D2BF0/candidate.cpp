// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_1405D2BF0;
struct Object_1405D2BF0_1;
struct Object_1405D9C30;
struct Object_142995D60;
struct Object_1405D2BF0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1405D2BF0
{
    virtual void Slot0();
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x3];
    unsigned char n12C;                     // 0x12C
};
struct Object_1405D9C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[2];
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct Object_142995D60
{
    char _unk0x00[0x10];
};

extern float g_0000000149969B84;   // 0x0000000149969B84
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001405D94D0(void*, int, float);   // 0x00000001405D94D0
int sub_00000001405D9C30(Object_1405D9C30*);   // 0x00000001405D9C30
void sub_00000001405DB6A0(void*);   // 0x00000001405DB6A0
int sub_00000001405DB8C0(void*);   // 0x00000001405DB8C0
void* sub_00000001405DB950(void*, int);   // 0x00000001405DB950
int sub_00000001405DB9F0(void*);   // 0x00000001405DB9F0
void sub_00000001405DBB00(void*, int);   // 0x00000001405DBB00
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995F60(int, void*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996380(float);   // 0x0000000142996380
float sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_0000000142999430();   // 0x0000000142999430
// iblis: differs its result is used here
bool sub_000000014299E300(void*);   // 0x000000014299E300
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BC350(float*, float*);   // 0x00000001439BC350

// 0x00000001405D2BF0
int sub_00000001405D2BF0(Object_1405D2BF0* pArg1, void** pArg2, Object_142995D60* pArg3)
{
    sub_0000000142996380(g_0000000149969B84);
    if (sub_0000000142950570((void*)"Type", pArg2[sub_00000001405DB8C0(pArg1)], 0))
    {
        for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
        {
            bool bLocal2 = sub_00000001405DB8C0(pArg1) == nLocal1 ? true : false;
            void* pLocal3;
            ImVec2* pLocal4 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
            void* pLocal5 = pArg2[nLocal1];
            if (sub_0000000142959ED0((char const*)pLocal5, bLocal2, 0, *pLocal4))
            {
                sub_00000001405DBB00(pArg1, nLocal1);
                pArg1->Slot0();
            }
            if (bLocal2)
                sub_0000000142999430();
        }
        sub_0000000142951060();
    }
    sub_0000000142996440();
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal6;
    bool bLocal7 = sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f));
    void* pLocal8 = &pArg1->n08;
    if (sub_00000001439BA440(pLocal8, 1))
        pArg1->Slot0();
    sub_000000014294DFB0();
    void* pLocal9;
    sub_00000001429946F0((void*)"Scrolling", sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f), 0, 0x800);
    if (bLocal7)
        sub_00000001405DB6A0(pArg1);
    Object_1403D4670 tLocal10;
    sub_0000000142995F60(13, sub_00000001403D4670(&tLocal10, 4.0f, 1.0f));
    Object_1405D9C30 tLocal11;
    sub_00000001405D94D0(&tLocal11, sub_00000001405DB9F0(pArg1), -1.0f);
    while (sub_000000014299E300(&tLocal11))
    {
        for (int nLocal12 = tLocal11.n00; nLocal12 < tLocal11.n04; ++nLocal12)
        {
            Object_1405D2BF0_1* pLocal13 = (Object_1405D2BF0_1*)sub_00000001405DB950(pArg1, nLocal12);
            sub_0000000142995D60(0, &pArg3[pLocal13->n00]);
            sub_000000014294E2A0(sub_000000014033DC20(&pLocal13->n08), nullptr);
            sub_0000000142995E00(1);
        }
    }
    sub_00000001439BC350((float*)(&pArg1->n12C), (float*)(&pArg1->n128));
    sub_0000000142996030(1);
    sub_00000001429947C0();
    sub_000000014294DFB0();
    return sub_00000001405D9C30(&tLocal11);
}
