// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410249B0;
struct Object_1413AD9E0;
struct Object_142EED590;
struct Object_142F15CD0;
struct Object_142F15CD0_1;
struct Object_142F15CD0
{
    char _unk0x00[0x1A1];
    unsigned char n1A1;                 // 0x1A1
};
struct Object_142F15CD0_1
{
    char _unk0x00[0x93];
    unsigned char n93;                  // 0x93
    char _unk0x94[0x4];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x3];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0x7];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x3];
    unsigned char nAC;                  // 0xAC
};

void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
void sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996790(float, float);   // 0x0000000142996790
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
float sub_0000000142E86660();   // 0x0000000142E86660
void sub_0000000142E86680(float);   // 0x0000000142E86680
void sub_0000000142EED590(Object_142EED590*, int*, int*);   // 0x0000000142EED590

// 0x0000000142F15CD0
void sub_0000000142F15CD0()
{
    void* pLocal1 = sub_0000000142B78350();
    Object_142F15CD0* pLocal2 = (Object_142F15CD0*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350());
    Object_142F15CD0_1* pLocal3 = (Object_142F15CD0_1*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350());
    sub_000000014294F280((void*)"Override DRS", (bool*)(&pLocal2->n1A1));
    float fLocal4 = sub_0000000142E86660() * 100.0f;
    if (sub_0000000142952520((void*)"Resolution Scale", &fLocal4, 25.0f, 100.0f, (void*)"%6.3f%%", 0.5f))
    {
        sub_0000000142E86680(fLocal4 / 100.0f);
    }
    sub_0000000142996790(0.0f, -1.0f);
    int nLocal5;
    int nLocal6;
    sub_0000000142EED590((Object_142EED590*)pLocal1, &nLocal5, &nLocal6);
    sub_000000014294E2D0((void*)"%6.1f x %6.1f", (double)(fLocal4 * (float)(unsigned int)nLocal5 / 100.0f), (double)(fLocal4 * (float)(unsigned int)nLocal6 / 100.0f));
    if (sub_0000000142959540((void*)"DRS Tuning"))
    {
        sub_0000000142952520((void*)"Overall Response", &pLocal3->nA4, 0.0f, 5.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Idle Response", &pLocal3->n9C, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Target % GPU Usage", &pLocal3->nA8, 0.800000012f, 1.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Dead zone % Usage", &pLocal3->nAC, 0.0f, 0.100000001f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Motion Scale", &pLocal3->n98, 0.0f, 0.100000001f, (void*)"%.3f", 1.0f);
        sub_000000014294F280((void*)"Integer Aspect Ratio", (bool*)(&pLocal3->n93));
        sub_0000000142959A60();
    }
}
