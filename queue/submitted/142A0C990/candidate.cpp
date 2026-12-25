// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142995D60;
struct Object_142A0CC40;
struct Object_142A0CC40
{
    void* p00;                              // 0x00
    char _unk0x08[0x2];
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x1];
    unsigned char n0C;                      // 0x0C
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014294E510(void*, ...);   // 0x000000014294E510
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142A0CC40(Object_142A0CC40*);   // 0x0000000142A0CC40

// 0x0000000142A0C990
void sub_0000000142A0C990(Object_142A0CC40* pArg1)
{
    sub_00000001429974F0(pArg1);
    sub_000000014294E2D0((void*)"Document \"%s\"", pArg1->p00);
    sub_0000000142995D60(0, (Object_142995D60*)(&pArg1->n0C));
    sub_000000014294E510((void*)"Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua.");
    sub_0000000142995E00(1);
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Modify", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 1e+02f, 0.0f)))
        pArg1->n0A = 1;
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal2;
    if (sub_000000014294EC40((void*)"Save", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 1e+02f, 0.0f)))
        sub_0000000142A0CC40(pArg1);
    sub_0000000142954600((void*)"color", &pArg1->n0C, 0);
    sub_00000001429975D0();
}
