// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1413941B0;
struct Object_1413AD9E0;
struct Object_1413941B0
{
    char _unk0x00[0x19D];
    unsigned char n19D;                     // 0x19D
    char _unk0x19E[0xE];
    int n1AC;                               // 0x1AC
};
struct Object_1413AD9E0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014119DB90(void*, void*);   // 0x000000014119DB90
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x00000001413941B0
void sub_00000001413941B0(void* pArg1, int nArg2, void** pArg3)
{
    if (*pArg3 && sub_000000014119DB90(sub_00000001413AE220(*pArg3), nullptr))
    {
        sub_000000014294E2D0((void*)"VfxAsset");
        sub_00000001429974F0(*pArg3);
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal1;
        if (sub_000000014294EC40((void*)"View", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
        {
            Object_1413941B0* pLocal2 = (Object_1413941B0*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350());
            pLocal2->n19D = 1;
            pLocal2->n1AC = nArg2;
        }
        sub_00000001429975D0();
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(sub_00000001413AE220(*pArg3)))));
        sub_000000014295CC70();
    }
}
