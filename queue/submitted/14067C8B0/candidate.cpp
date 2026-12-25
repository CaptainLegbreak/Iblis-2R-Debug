// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_14065F5E0;
struct Object_14067C8B0;
struct Object_140B1B6F0;
struct Object_14067C8B0
{
    unsigned char* p00;                     // 0x00
    Object_14065F5E0* p08;                  // 0x08
    unsigned char* p10;                     // 0x10
    bool* p18;                              // 0x18
    void* p20;                              // 0x20
    int* p28;                               // 0x28
    int* p30;                               // 0x30
    void* p38;                              // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140B1B6F0
{
    char _unk0x00[0x56];
    unsigned char n56;                      // 0x56
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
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
extern int g_0000000149E8972C;   // 0x0000000149E8972C
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014065F5E0(unsigned char, Object_14065F5E0*, Object_140B1B6F0*);   // 0x000000014065F5E0
void* sub_000000014067A1B0(void*, void*);   // 0x000000014067A1B0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959540(void*);   // 0x0000000142959540
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014067C8B0
void sub_000000014067C8B0(Object_14067C8B0* pArg1, Object_140B1B6F0* pArg2)
{
    if (pArg2->n56 == g_0000000149E896B8 && sub_000000014065F5E0(*pArg1->p00, pArg1->p08, pArg2))
    {
        if (!*pArg1->p10)
        {
            *pArg1->p10 = 1;
            if (g_0000000149E896B0 == 2)
                *pArg1->p18 = sub_0000000142959540(g_0000000149972C50[g_0000000149E896B8]);
            else
                *pArg1->p18 = sub_0000000142959540(pArg1->p20);
        }
        if (*pArg1->p18)
        {
            Object_140B1B6F0* pLocal1;
            if (*pArg1->p28 == 1)
                pLocal1 = pArg2;
            else
                pLocal1 = (Object_140B1B6F0*)gszEmptyAssertText;
            void* pLocal2 = pArg1->p20;
            Buffer tLocal3;
            sub_000000014376CC50(&tLocal3, (void*)"%s %s %s", *pArg1->p28 == 0 ? pArg2 : (Object_140B1B6F0*)gszEmptyAssertText, pLocal2, pLocal1);
            void* pLocal4;
            void* pLocal5 = sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f);
            void* pLocal6 = sub_000000014033DC20(&tLocal3);
            if (sub_000000014294EC40(pLocal6, pLocal5))
            {
                g_0000000149E896D0 = -1;
                g_0000000149E896D4 = -1;
                switch (*pArg1->p28)
                {
                case 0:
                    g_0000000149E896C8 = *pArg1->p30;
                    g_0000000149E896CC = -1;
                    break;
                case 1:
                    g_0000000149E896C8 = -1;
                    g_0000000149E896CC = *pArg1->p30;
                }
                g_0000000149E896C0 = pArg1->p08;
                sub_000000014067A1B0(g_0000000149E896F8, pArg1->p38);
                g_0000000149E896D8 = pArg2;
                g_0000000149E896E0 = nullptr;
                g_0000000149E896E8 = nullptr;
                g_0000000149E896F0 = nullptr;
                g_0000000149E89728 = *pArg1->p30;
                g_0000000149E8972C = *pArg1->p28;
            }
            FreeBuffer(tLocal3);
        }
    }
    ++*pArg1->p30;
}
