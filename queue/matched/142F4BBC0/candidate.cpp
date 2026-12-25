// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142F4BBC0;
struct Object_142F4BBC0
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    char _unk0x10[0x20];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149A247AC[];   // 0x0000000149A247AC
extern unsigned char g_000000014ADD2A15;   // 0x000000014ADD2A15
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014128DFF0(void*, int);   // 0x000000014128DFF0
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930

// 0x0000000142F4BBC0
void sub_0000000142F4BBC0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142F4BBC0* pLocal1 = (Object_142F4BBC0*)sub_000000014128DFF0(pArg5, nArg2);
    if (pLocal1)
    {
        pLocal1->n48 = 0;
        Buffer tLocal2;
        Buffer tLocal3;
        sub_0000000140335390(&tLocal3, sub_000000014037A820((void*)"Unit Light ", sub_000000014376F930(&tLocal2, nArg2)));
        FreeBuffer(tLocal2);
        if (sub_00000001429596E0(sub_000000014033DC20(&tLocal3), 0))
        {
            g_000000014ADD2A15 = 1;
            pLocal1->n48 = 1;
            float fLocal4 = pLocal1->f0C / 0.07957747f;
            sub_0000000142997410((void*)"monster_lights");
            sub_0000000142952520((void*)"Monster Light Power", &fLocal4, 0.0f, 5e+03f, (void*)"%.3f", 1.0f);
            sub_0000000142952520((void*)"Offset Ratio", g_0000000149A247AC, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
            sub_00000001429513A0((void*)"Attenuation", &pLocal1->n30, 0.05f, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
            sub_00000001429975D0();
            pLocal1->f0C = fLocal4 * 0.07957747f;
            sub_0000000142959A60();
        }
        FreeBuffer(tLocal3);
    }
}
