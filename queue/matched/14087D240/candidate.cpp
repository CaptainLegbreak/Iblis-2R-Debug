// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_14087BD20;
struct Object_1408805E0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14087BD20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x43F];
    unsigned char n440;                     // 0x440
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000140865C10(void*);   // 0x0000000140865C10
bool sub_0000000140865C60(void*);   // 0x0000000140865C60
bool sub_0000000140865CB0(void*);   // 0x0000000140865CB0
void* sub_000000014087B7D0(void*, int);   // 0x000000014087B7D0
int sub_000000014087BBA0(void*, int);   // 0x000000014087BBA0
void* sub_000000014087BD00(void*);   // 0x000000014087BD00
void sub_000000014087BD20(Object_14087BD20*, int);   // 0x000000014087BD20
void* sub_00000001408805E0(Object_1408805E0*);   // 0x00000001408805E0
int sub_0000000140880600(void*);   // 0x0000000140880600
void sub_00000001408806A0(void*, int);   // 0x00000001408806A0
void* sub_0000000140880A70(void*);   // 0x0000000140880A70
void* sub_0000000140880BA0(void*);   // 0x0000000140880BA0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_0000000142999430();   // 0x0000000142999430
// iblis: differs its result is used here

// 0x000000014087D240
void sub_000000014087D240(Object_14087BD20* pArg1)
{
    sub_000000014294E2D0((void*)"Type:");
    sub_0000000142996790(0.0f, 1e+01f);
    bool bLocal1 = false;
    bool bLocal2 = false;
    bool bLocal3 = false;
    void* pLocal4 = sub_000000014087BD00(&pArg1->n00);
    if (pLocal4)
    {
        bLocal1 = sub_0000000140865C10(pLocal4);
        bLocal2 = sub_0000000140865C60(pLocal4);
        bLocal3 = sub_0000000140865CB0(pLocal4);
        if (bLocal2)
        {
            Object_14087BD20* pLocal5 = pArg1;
            sub_000000014087BD20(pLocal5, 2);
        }
        if (bLocal3)
        {
            Object_14087BD20* pLocal6 = pArg1;
            sub_000000014087BD20(pLocal6, 4);
        }
    }
    Buffer tLocal7;
    bool bLocal8 = sub_0000000142950570((void*)"##modTypes", sub_000000014033DC20(sub_000000014087B7D0(&tLocal7, sub_0000000140880600(&pArg1->n00))), 0);
    FreeBuffer(tLocal7);
    if (bLocal8)
    {
        void* pLocal9 = sub_00000001408805E0((Object_1408805E0*)(&pArg1->n00));
        int* pLocal10 = (int*)sub_0000000140880A70(pLocal9);
        for (int* pLocal11 = (int*)sub_0000000140880BA0(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            int nLocal12 = *pLocal10;
            if (bLocal2 && nLocal12 != 2)
                continue;
            if (bLocal3 && nLocal12 != 4)
                continue;
            if (nLocal12 == 6 && !bLocal1)
                continue;
            bool bLocal13 = nLocal12 == sub_0000000140880600(&pArg1->n00) ? true : false;
            void* pLocal14;
            ImVec2* pLocal15 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 0.0f, 0.0f);
            Buffer tLocal16;
            void* pLocal17 = sub_000000014033DC20(sub_000000014087B7D0(&tLocal16, nLocal12));
            bool bLocal18 = sub_0000000142959ED0((char const*)pLocal17, bLocal13, 0, *pLocal15);
            FreeBuffer(tLocal16);
            if (bLocal18)
            {
                Object_14087BD20* pLocal19 = pArg1;
                sub_000000014087BD20(pLocal19, nLocal12);
                void* pLocal20 = &pArg1->n440;
                Object_14087BD20* pLocal21 = pArg1;
                sub_00000001408806A0(pLocal20, sub_000000014087BBA0(pLocal21, nLocal12));
            }
            if (bLocal13)
                sub_0000000142999430();
        }
        sub_0000000142951060();
    }
}
