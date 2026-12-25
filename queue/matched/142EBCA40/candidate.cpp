// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EBCA40;
struct Object_142EBCA40_1;
struct Object_142EBCA40_2;
struct Object_142EBF200;
struct Object_142EBCA40_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCA40_1
{
    void* _unk0x00[3];
};
struct Object_142EBCA40
{
    char _unk0x00[0x9D0];
};

void* sub_00000001404268D0(void*, int);   // 0x00000001404268D0
float sub_0000000142EBF0F0(void*);   // 0x0000000142EBF0F0
void* sub_0000000142EBF160(void*, void*, void*, void*);   // 0x0000000142EBF160
float sub_0000000142EBF200(Object_142EBF200*, float);   // 0x0000000142EBF200

// 0x0000000142EBCA40
void* sub_0000000142EBCA40(Object_142EBCA40_2* pArg1, int nArg2)
{
    float fLocal1 = 0.5f;
    float fLocal2 = 0.95f;
    Object_142EBCA40 tLocal3;
    sub_00000001404268D0(&tLocal3, nArg2);
    float fLocal4 = sub_0000000142EBF0F0(&tLocal3);
    Object_142EBCA40_1 tLocal5;
    sub_0000000142EBF160(&tLocal5, &fLocal1, &fLocal2, &fLocal4);
    Object_142EBCA40_2 tLocal6;
    tLocal6.f00 = sub_0000000142EBF200((Object_142EBF200*)(&tLocal5), 5.0f);
    tLocal6.f04 = sub_0000000142EBF200((Object_142EBF200*)(&tLocal5), 3.0f);
    tLocal6.f08 = sub_0000000142EBF200((Object_142EBF200*)(&tLocal5), 1.0f);
    *pArg1 = tLocal6;
    return pArg1;
}
