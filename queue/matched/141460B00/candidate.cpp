// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141462120;
struct Object_141462120
{
    char _unk0x00[0x460];
    unsigned char n460;                     // 0x460
};

bool sub_0000000140369580();   // 0x0000000140369580
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000141460D40(void*);   // 0x0000000141460D40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141461590(void*);   // 0x0000000141461590
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141461780(void*, void*);   // 0x0000000141461780
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000141461CE0(void*);   // 0x0000000141461CE0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000141462120(Object_141462120*);   // 0x0000000141462120
void sub_0000000141463C10(void*);   // 0x0000000141463C10
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001414664F0(int);   // 0x00000001414664F0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294FEC0(char const*, int*, int);   // 0x000000014294FEC0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142996790(float, float);   // 0x0000000142996790

// 0x0000000141460B00
float sub_0000000141460B00(Object_141462120* pArg1)
{
    if (!sub_0000000140369580())
        return sub_000000014294E2D0((void*)"Only available in offline games.");
    sub_0000000141463C10(pArg1);
    void* pLocal1 = nullptr;
    sub_000000014294E2D0((void*)"Rolls a monster's treasure class and displays what dropped.");
    sub_000000014294DFB0();
    sub_000000014294E2D0((void*)"Choose Monster:");
    void* pLocal2;
    sub_00000001429946F0((void*)"Monster", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 5e+02f, 325.0f), 1, 0);
    pLocal1 = sub_0000000141460D40(pArg1);
    sub_00000001429947C0();
    sub_000000014294E2D0((void*)"Choose Difficulty:");
    void* pLocal3;
    sub_00000001429946F0((void*)"Difficulty", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 5e+02f, 1.1e+02f), 1, 0);
    sub_0000000141461590(pArg1);
    sub_00000001429947C0();
    sub_000000014294E2D0((void*)"Choose Level:");
    void* pLocal4;
    sub_00000001429946F0((void*)"Level", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 5e+02f, 225.0f), 1, 0);
    sub_0000000141461780(pArg1, pLocal1);
    sub_00000001429947C0();
    sub_000000014294E2D0((void*)"Rolling:");
    void* pLocal5;
    sub_00000001429946F0((void*)"Rolls", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 5e+02f, 1.5e+02f), 1, 0);
    sub_0000000141461CE0(pArg1);
    sub_00000001429947C0();
    sub_000000014294DFB0();
    sub_000000014294E2D0((void*)"Results:");
    sub_000000014294FEC0((char const*)"Item Breakdown", (int*)(&pArg1->n460), sub_00000001414664F0(0));
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294FEC0((char const*)"Per Roll", (int*)(&pArg1->n460), sub_00000001414664F0(1));
    void* pLocal6;
    sub_00000001429946F0((void*)"Results", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 5e+02f, 4e+02f), 1, 0);
    sub_0000000141462120(pArg1);
    return sub_00000001429947C0();
}
