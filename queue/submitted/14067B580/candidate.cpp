// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_14065F5E0;
struct Object_14067B580;
struct Object_14067B580_1;
struct Object_140B1B6F0;
struct Object_14067B580_1
{
    Object_14065F5E0* p00;                  // 0x00
    unsigned char* p08;                     // 0x08
    bool* p10;                              // 0x10
    void* p18;                              // 0x18
    int* p20;                               // 0x20
    void* p28;                              // 0x28
};
struct Object_14067B580
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x25];
    int n28;                                // 0x28
    char _unk0x2C[0x18];
    char c44;                               // 0x44
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14065F5E0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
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

// 0x000000014067B580
void sub_000000014067B580(Object_14067B580_1* pArg1, void* pArg2)
{
    if (((Object_14067B580*)pArg2)->n28 == pArg1->p00->n80 && ((Object_14067B580*)pArg2)->c44 == g_0000000149E896B8)
    {
        if (!*pArg1->p08)
        {
            *pArg1->p08 = 1;
            if (g_0000000149E896B0 == 2)
                *pArg1->p10 = sub_0000000142959540(g_0000000149972C50[g_0000000149E896B8]);
            else
                *pArg1->p10 = sub_0000000142959540(pArg1->p18);
        }
        if (*pArg1->p10)
        {
            Buffer tLocal1;
            sub_000000014376CC50(&tLocal1, (void*)"%s", &((Object_14067B580*)pArg2)->n02);
            void* pLocal2;
            void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f);
            void* pLocal4 = sub_000000014033DC20(&tLocal1);
            if (sub_000000014294EC40(pLocal4, pLocal3))
            {
                g_0000000149E896C8 = -1;
                g_0000000149E896CC = -1;
                g_0000000149E896D0 = -1;
                g_0000000149E896D4 = *pArg1->p20;
                g_0000000149E896C0 = pArg1->p00;
                sub_000000014067A1B0(g_0000000149E896F8, pArg1->p28);
                g_0000000149E896D8 = nullptr;
                g_0000000149E896E0 = nullptr;
                g_0000000149E896F0 = nullptr;
                g_0000000149E896E8 = pArg2;
                g_0000000149E89728 = *pArg1->p20;
            }
            FreeBuffer(tLocal1);
        }
    }
    ++*pArg1->p20;
}
