// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1439BEA00;
struct ImVec2;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_1405D9C30;
struct Object_142995F60;
struct Object_14299E300_1;
struct Object_1439BB0F0;
struct Object_1439BB1B0;
struct sub_000000014033A950_Object;
struct Object_1439BA840;
struct Object_1439BA840_1;
struct Object_1439BA840_2;
struct Object_1439BA840_3;
struct Object_1439BA840_4;
struct Object_1439BA840_5;
struct Object_1439BA840
{
    char _unk0x00[0x7B0D8];
    unsigned char n7B0D8;               // 0x7B0D8
    char _unk0x7B0D9[0x2EF7];
    void* p7DFD0;                       // 0x7DFD0
    unsigned char n7DFD8;               // 0x7DFD8
    char _unk0x7DFD9[0x3];
    int n7DFDC;                         // 0x7DFDC
    int n7DFE0;                         // 0x7DFE0
    char _unk0x7DFE4[0x4];
    unsigned char n7DFE8;               // 0x7DFE8
    char _unk0x7DFE9[0x11F];
    unsigned char n7E108;               // 0x7E108
    char _unk0x7E109[0x3];
    unsigned char n7E10C;               // 0x7E10C
    char _unk0x7E10D[0x3];
    unsigned char n7E110;               // 0x7E110
    char _unk0x7E111[0x7];
    unsigned char n7E118;               // 0x7E118
};
struct Object_1439BA840_1
{
    void* _unk0x00[3];
};
struct Object_1439BA840_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_1439BA840_3
{
    int n00;                            // 0x00
};
struct Object_1439BA840_4
{
    long long _unk0x00[2];
};
struct Object_1439BA840_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};

struct Vector_1439BEA00
{
    Element_1439BEA00& operator[](unsigned long long);   // 0x00000001439BEA00
    void* _unk0x00[1];
};
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
extern char g_0000000149C740A0[];   // 0x0000000149C740A0
extern float g_0000000149C7415C;   // 0x0000000149C7415C
extern char g_000000014B0E6D80[];   // 0x000000014B0E6D80
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_00000001405D94D0(void*, int, float);   // 0x00000001405D94D0
int sub_00000001405D9C30(Object_1405D9C30*);   // 0x00000001405D9C30
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429981A0(int);   // 0x00000001429981A0
void sub_00000001429981E0();   // 0x00000001429981E0
void sub_0000000142999430();   // 0x0000000142999430
bool sub_000000014299E300(Object_14299E300_1*);   // 0x000000014299E300
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
void sub_00000001439BB0F0(Object_1439BB0F0*);   // 0x00000001439BB0F0
void sub_00000001439BB1B0(Object_1439BB1B0*);   // 0x00000001439BB1B0
bool sub_00000001439BC350(float*, float*);   // 0x00000001439BC350
int sub_00000001439BE380(void*);   // 0x00000001439BE380

// 0x00000001439BA840
void sub_00000001439BA840(Object_1439BA840* pArg1)
{
    if (!pArg1->n7DFD8)
    {
        return;
    }
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n7E118);
    if (sub_0000000142991060(pArg1->p7DFD0, &pArg1->n7DFD8, 0))
    {
        sub_0000000142996380(g_0000000149C7415C);
        if (sub_0000000142950570((void*)"Threshold", (void*)((long long*)g_0000000149C740A0)[pArg1->n7DFDC], 0))
        {
            int nLocal2 = 0;
            for (; nLocal2 < sub_00000001439BE380(g_0000000149C740A0); ++nLocal2)
            {
                unsigned char nLocal3 = pArg1->n7DFDC == nLocal2 ? true : false;
                void* pLocal5;
                void* pLocal4 = sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
                void* pLocal6 = (void*)((long long*)g_0000000149C740A0)[nLocal2];
                if (sub_0000000142959ED0((char const*)pLocal6, *(bool*)&nLocal3, 0, *(ImVec2 const*)pLocal4))
                {
                    pArg1->n7DFDC = nLocal2;
                    sub_00000001439BB1B0((Object_1439BB1B0*)pArg1);
                }
                if (nLocal3)
                {
                    sub_0000000142999430();
                }
            }
            sub_0000000142951060();
        }
        sub_0000000142996440();
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal8;
        unsigned char nLocal7 = (unsigned char)sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f));
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal10;
        unsigned char nLocal9 = (unsigned char)sub_000000014294EC40((void*)"Copy to Clipboard", sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f));
        sub_000000014294F280((void*)"Do Capture ON/OFF", (bool*)(&pArg1->n7E110));
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"-- Log Capture: ");
        sub_0000000142996790(0.0f, -1.0f);
        if (pArg1->n7E110)
        {
            sub_000000014294E2D0((void*)"In progress...");
        }
        else
        {
            Object_1439BA840_1 tLocal11;
            sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal11), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"*** LOG FROZEN ***");
        }
        void* pLocal12 = &pArg1->n7DFE8;
        if (sub_00000001439BA440(pLocal12, 1))
        {
            sub_00000001439BB1B0((Object_1439BB1B0*)pArg1);
        }
        sub_000000014294DFB0();
        void* pLocal13;
        sub_00000001429946F0((void*)"Scrolling", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f), 0, 0x800);
        if (nLocal7)
        {
            sub_00000001439BB0F0((Object_1439BB0F0*)pArg1);
        }
        if (nLocal9)
        {
            sub_00000001429981A0(-1);
        }
        void* pLocal14;
        sub_0000000142995F60(13, (Object_142995F60*)sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 4.0f, 1.0f));
        if (nLocal9)
        {
            sub_00000001429981A0(-1);
        }
        Object_1439BA840_2 tLocal15;
        sub_00000001405D94D0(&tLocal15, (int)(long long)sub_000000014050A820(&pArg1->n7B0D8), -1.0f);
        while (sub_000000014299E300((Object_14299E300_1*)(&tLocal15)))
        {
            int nLocal16 = tLocal15.n00;
            for (; nLocal16 < tLocal15.n04; ++nLocal16)
            {
                void* pLocal17 = pArg1;
                void* pLocal18 = &pArg1->n7B0D8;
                Object_1439BA840_5* pLocal19 = (Object_1439BA840_5*)&((Vector_1439BEA00*)pLocal17)->operator[]((long long)((Object_1439BA840_3*)((Class_140597370*)pLocal18)->operator[]((void*)(long long)nLocal16))->n00);
                sub_0000000142995D60(0, (Object_1439BA840_4*)g_000000014B0E6D80 + pLocal19->n08);
                sub_000000014294E2A0(c_str(&pLocal19->n10), 0);
                sub_0000000142995E00(1);
            }
        }
        if (nLocal9)
        {
            sub_00000001429981E0();
        }
        sub_00000001439BC350((float*)(&pArg1->n7E10C), (float*)(&pArg1->n7E108));
        sub_0000000142996030(1);
        sub_00000001429947C0();
        sub_000000014294DFB0();
        pArg1->n7DFE0 = 0;
        sub_00000001405D9C30((Object_1405D9C30*)(&tLocal15));
    }
    sub_0000000142994530();
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
