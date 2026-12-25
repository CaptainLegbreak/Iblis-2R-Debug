// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CA3D0;
struct Object_1406CA3D0_1;
struct Object_1406CA3D0_2;
struct Object_1406CA3D0_3;
struct Object_1406CA3D0_3
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int n1C;                                // 0x1C
};
struct Object_1406CA3D0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};
struct Object_1406CA3D0_1
{
    void* _unk0x00[3];
};
struct Object_1406CA3D0
{
    void* _unk0x00[2];
};

extern char g_0000000149E8B240[];   // 0x0000000149E8B240
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_00000001406D9800(void*);   // 0x00000001406D9800
// iblis: differs its verified types are not declared in this unit
void sub_00000001406D9990(void*);   // 0x00000001406D9990
void* sub_00000001406DDAC0(void*, void*);   // 0x00000001406DDAC0
void* sub_00000001406DDB10(void*, void*);   // 0x00000001406DDB10
void sub_00000001406E5110(void*);   // 0x00000001406E5110
void* sub_00000001406EAA30(void*);   // 0x00000001406EAA30
void* sub_00000001406EB970(void*);   // 0x00000001406EB970
void* sub_00000001406EBF80(void*, void*);   // 0x00000001406EBF80
void D2SoundSampleDestroy(void*);   // 0x00000001415666E0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001406CA3D0
void sub_00000001406CA3D0()
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CA3D0 tLocal2;
    sub_00000001406D9800(sub_00000001406DDAC0(pLocal1, &tLocal2));
    Object_1406CA3D0_1 tLocal3;
    sub_00000001406D9990(sub_00000001406DDB10(pLocal1, &tLocal3));
    void* pLocal4 = g_0000000149E8B240;
    Object_1406CA3D0_2* pLocal5 = (Object_1406CA3D0_2*)sub_00000001406EAA30(pLocal4);
    for (Object_1406CA3D0_2* pLocal6 = (Object_1406CA3D0_2*)sub_00000001406EB970(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1406CA3D0_2* pLocal7 = pLocal5;
        D2SoundSampleDestroy(&pLocal7->n00);
    }
    Object_1406CA3D0_3 tLocal8;
    sub_000000014060BB40(&tLocal8, nullptr);
    tLocal8.n10 = 0;
    tLocal8.f14 = 0.0f;
    tLocal8.n18 = 0;
    tLocal8.n1C = 0;
    sub_00000001406EBF80(g_0000000149E8B240, &tLocal8);
    sub_00000001406E5110(&tLocal8);
}
