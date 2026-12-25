// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_14065F5E0;
struct Object_140B1B6F0;
struct Object_14067E6F0;
struct Object_14067E6F0_1;
struct Object_14067E6F0_2;
struct Object_14067E6F0_3;
struct Object_14067E6F0_4;
struct Object_14067E6F0_5;
struct Object_14067E6F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2E];
    unsigned char n2F;                  // 0x2F
};
struct Object_14067E6F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14067E6F0_2
{
    Object_14067E6F0_1* p00;            // 0x00
    Object_14067E6F0_3* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    Object_14067E6F0_5* p28;            // 0x28
};
struct Object_14067E6F0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14067E6F0_4
{
    long long _unk0x00[5];
};
struct Object_14067E6F0_5
{
    int n00;                            // 0x00
};

extern void* g_0000000149972C50[];   // 0x0000000149972C50
extern int g_0000000149E896B0;   // 0x0000000149E896B0
extern int g_0000000149E896B8;   // 0x0000000149E896B8
extern Object_14065F5E0* g_0000000149E896C0;   // 0x0000000149E896C0
extern int g_0000000149E896C8;   // 0x0000000149E896C8
extern int g_0000000149E896CC;   // 0x0000000149E896CC
extern int g_0000000149E896D0;   // 0x0000000149E896D0
extern int g_0000000149E896D4;   // 0x0000000149E896D4
extern Object_140B1B6F0* g_0000000149E896D8;   // 0x0000000149E896D8
extern void* g_0000000149E896E0;   // 0x0000000149E896E0
extern void* g_0000000149E896E8;   // 0x0000000149E896E8
extern void* g_0000000149E896F0;   // 0x0000000149E896F0
extern char g_0000000149E896F8[];   // 0x0000000149E896F8
extern int g_0000000149E89728;   // 0x0000000149E89728
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014067A1B0(void*, void*);   // 0x000000014067A1B0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959540(void*);   // 0x0000000142959540
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014067E6F0
void sub_000000014067E6F0(Object_14067E6F0_2* pArg1, Object_14067E6F0* pArg2)
{
    if (pArg2->n2F == g_0000000149E896B8)
    {
        if (!pArg1->p00->n00)
        {
            pArg1->p00->n00 = 1;
            if (g_0000000149E896B0 == 2)
            {
                pArg1->p08->n00 = (unsigned char)sub_0000000142959540((void*)((long long*)g_0000000149972C50)[g_0000000149E896B8]);
            }
            else
            {
                pArg1->p08->n00 = (unsigned char)sub_0000000142959540(pArg1->p10);
            }
        }
        if (pArg1->p08->n00)
        {
            Object_14067E6F0_4 tLocal1;
            sub_000000014376CC50(&tLocal1, (void*)"(%s) Socketed %s", &pArg2->n00, pArg1->p10);
            void* pLocal3;
            void* pLocal2 = sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
            void* pLocal4 = sub_000000014033DC20(&tLocal1);
            if (sub_000000014294EC40(pLocal4, pLocal2))
            {
                g_0000000149E896C8 = -1;
                g_0000000149E896CC = -1;
                g_0000000149E896D0 = -1;
                g_0000000149E896D4 = -1;
                g_0000000149E896C0 = (Object_14065F5E0*)pArg1->p18;
                sub_000000014067A1B0(g_0000000149E896F8, pArg1->p20);
                g_0000000149E896D8 = 0;
                g_0000000149E896E0 = 0;
                g_0000000149E896F0 = pArg2;
                g_0000000149E896E8 = 0;
                g_0000000149E89728 = pArg1->p28->n00;
            }
            FreeBuffer(*(Buffer*)(&tLocal1));
        }
    }
    ++pArg1->p28->n00;
}
