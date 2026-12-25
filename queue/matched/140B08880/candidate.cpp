// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B08880;
#pragma pack(push, 1)
struct Object_140B08880
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
    void* p14;                          // 0x14
    int _unk0x1C;
    void* _unk0x20[1];
};
#pragma pack(pop)

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
float bcAbs(float);   // 0x000000014041B140
float sub_0000000140508E30(void*);   // 0x0000000140508E30

// 0x0000000140B08880
bool sub_0000000140B08880(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140B08880 tLocal1;
    tLocal1.p04 = sub_0000000140388C40(&pArg1, &pArg2);
    tLocal1.p0C = sub_0000000140388C40(&pArg3, &pArg1);
    tLocal1.p14 = sub_0000000140388C40(&pArg3, &pArg2);
    float fLocal2 = sub_0000000140508E30(&tLocal1.p04);
    tLocal1.f00 = fLocal2 + sub_0000000140508E30(&tLocal1.p0C);
    return 1.1920929e-07f >= bcAbs(tLocal1.f00 - sub_0000000140508E30(&tLocal1.p14));
}
