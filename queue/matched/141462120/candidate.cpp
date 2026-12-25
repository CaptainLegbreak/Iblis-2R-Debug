// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141462120;
struct Object_142995D60;
struct Object_141462120
{
    char _unk0x00[0x31D];
    unsigned char n31D;                     // 0x31D
    char _unk0x31E[0x12];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x11F];
    int n450;                               // 0x450
    int n454;                               // 0x454
    void* p458;                             // 0x458
    int n460;                               // 0x460
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

extern char g_000000014AAD6060[];   // 0x000000014AAD6060
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_0000000141462240(void*);   // 0x0000000141462240
void sub_0000000141462980(void*);   // 0x0000000141462980
void sub_0000000141463DA0(void*);   // 0x0000000141463DA0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x0000000141462120
float sub_0000000141462120(Object_141462120* pArg1)
{
    sub_0000000141463DA0(pArg1);
    sub_000000014294E2D0((void*)"Rolled: %s", pArg1->p458);
    sub_000000014294E2D0((void*)"TC level: %d", pArg1->n454);
    sub_000000014294E2D0((void*)"Item level: %d", pArg1->n450);
    void* pLocal1 = &pArg1->n330;
    sub_00000001439BA440(pLocal1, 0);
    Object_1403D4670 tLocal2;
    sub_00000001429946F0((void*)"ActualResults", sub_00000001403D4670(&tLocal2, 0.0f, 0.0f), 1, 0);
    if (pArg1->n31D)
    {
        sub_0000000142995D60(0, (Object_142995D60*)g_000000014AAD6060);
        sub_000000014294E2D0((void*)"Failed to roll.");
        sub_0000000142995E00(1);
    }
    else
    {
        switch (pArg1->n460)
        {
        case 0:
            sub_0000000141462240(pArg1);
            break;
        case 1:
            sub_0000000141462980(pArg1);
        }
    }
    return sub_00000001429947C0();
}
