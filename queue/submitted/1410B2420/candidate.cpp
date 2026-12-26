// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140508E30;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1410B2420;
struct Object_1410B2420_1;
struct Object_1410B2420_1;
struct Object_1410B2420_3;
struct Object_1410B2420_4;
struct Object_1410B2420_5;
struct Object_1410B2420
{
    void* _unk0x00[1];
};
struct Object_1410B2420_1
{
    int _unk0x00[3];
};
struct Object_1410B2420_3
{
    void* _unk0x00[1];
};
struct Object_1410B2420_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1410B2420_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
Object_1410B2420_1 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0

// 0x00000001410B2420
bool sub_00000001410B2420(void* pArg1, void* pArg2, Object_1410B2420_5* pArg3, void* pArg4)
{
    Object_1410B2420 tLocal2 = {};
    Object_1410B2420_3 tLocal5 = {};
    void* pLocal1 = sub_0000000142B837F0(sub_0000000142B78350());
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal1, pArg1, (Object_142E6ECD0_6*)(&tLocal2));
    Object_1410B2420_1 tLocal3 = sub_000000014106B7E0(pArg1, pArg2);
    void* pLocal4 = sub_0000000142B837F0(sub_0000000142B78350());
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal4, &tLocal3, (Object_142E6ECD0_6*)(&tLocal5));
    Object_1410B2420_4 tLocal6;
    tLocal6.f00 = (float)pArg3->n00;
    tLocal6.f04 = (float)pArg3->n04;
    void* pLocal7 = sub_0000000140388C40((Object_140388C40_1*)pArg4, (Object_140388C40_2*)(&tLocal6));
    void* pLocal8 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal2), (Object_140388C40_2*)(&tLocal5));
    return sub_0000000140508E30((Object_140508E30*)(&pLocal7)) < sub_0000000140508E30((Object_140508E30*)(&pLocal8)) * 0.5f;
}
