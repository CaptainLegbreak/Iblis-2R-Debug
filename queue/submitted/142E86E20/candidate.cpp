// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410249B0;
struct Object_142E86E20;
struct Object_142E86E20_1;
struct Object_142E86E20
{
    char _unk0x00[0xAC];
    float fAC;                          // 0xAC
};
struct Object_142E86E20_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
};

void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
float sub_0000000142E874D0(void*);   // 0x0000000142E874D0

// 0x0000000142E86E20
bool sub_0000000142E86E20(Object_142E86E20_1* pArg1)
{
    Object_142E86E20* pLocal1 = (Object_142E86E20*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350());
    float fLocal2 = pLocal1->fAC * 1.0f;
    return fLocal2 > sub_0000000142E874D0(&pArg1->n20) || sub_0000000142E874D0(&pArg1->n2C) < fLocal2 * fLocal2;
}
