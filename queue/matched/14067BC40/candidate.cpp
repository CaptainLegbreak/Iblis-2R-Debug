// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_14065F5E0;
struct Object_14067BC40;
struct Object_14067BC40_1;
struct Object_140B1B6F0;
struct Object_14067BC40_1
{
    char _unk0x00[0x40];
};
struct Object_14067BC40
{
    unsigned char* p00;                     // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};
struct Buffer
{
    void* _unk0x00[5];
};
struct Object_140B1B6F0
{
    char _unk0x00[0x20];
    short n20;                              // 0x20
    char _unk0x22[0x32];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x7];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x1D];
    unsigned char n82;                      // 0x82
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern Object_14065F5E0* g_0000000149E89050;   // 0x0000000149E89050
extern char g_0000000149E89068;   // 0x0000000149E89068
extern int g_0000000149E8906C[];   // 0x0000000149E8906C
extern int g_0000000149E89078[];   // 0x0000000149E89078
extern Object_140B1B6F0* g_0000000149E89088[];   // 0x0000000149E89088
extern Object_140B1B6F0* g_0000000149E890A0[];   // 0x0000000149E890A0
extern int g_0000000149E890B8;   // 0x0000000149E890B8
extern Object_140B1B6F0* g_0000000149E890C0;   // 0x0000000149E890C0
extern unsigned char g_0000000149E890E4;   // 0x0000000149E890E4
extern char g_0000000149E893B0[];   // 0x0000000149E893B0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014065F5E0(unsigned char, Object_14065F5E0*, Object_140B1B6F0*);   // 0x000000014065F5E0
void* sub_000000014065F740(unsigned char, int, int);   // 0x000000014065F740
void* sub_0000000140670CC0(void*, void*);   // 0x0000000140670CC0
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014067BC40
void sub_000000014067BC40(Object_14067BC40* pArg1, Object_140B1B6F0* pArg2)
{
    if (pArg2->n82 && (pArg2->n64 || g_0000000149E89068 != 114) && (!g_0000000149E89050 || g_0000000149E89050 && sub_000000014065F5E0(*pArg1->p00, g_0000000149E89050, pArg2)))
    {
        Object_14067BC40_1 tLocal1;
        if (g_0000000149E890E4)
            sub_0000000140670D20(&tLocal1, sub_000000014065F740(*pArg1->p00, *pArg1->p08, *pArg1->p10));
        else
            sub_0000000140670D20(&tLocal1, StrGetStringById(pArg2->n20));
        Buffer tLocal2;
        sub_0000000140670CC0(&tLocal1, sub_000000014033DC20(sub_000000014376CC50(&tLocal2, (void*)" - %s %d%s", *pArg1->p10 == 2 ? (void*)"group" : (void*)"index", *pArg1->p10 == 2 ? pArg2->n5C : *pArg1->p08, !pArg2->n54 ? (void*)"\n[NOT SPAWNABLE]" : gszEmptyAssertText)));
        FreeBuffer(tLocal2);
        void* pLocal3;
        if (sub_000000014299D540(g_0000000149E893B0, &tLocal1, nullptr) && sub_000000014294EC40(&tLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        {
            switch (*pArg1->p10)
            {
            case 0:
                g_0000000149E8906C[*pArg1->p18] = *pArg1->p08;
                g_0000000149E89088[*pArg1->p18] = pArg2;
                break;
            case 1:
                g_0000000149E89078[*pArg1->p18] = *pArg1->p08;
                g_0000000149E890A0[*pArg1->p18] = pArg2;
                break;
            case 2:
                g_0000000149E890B8 = *pArg1->p08;
                g_0000000149E890C0 = pArg2;
            }
        }
    }
    ++*pArg1->p08;
}
