// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC5730;
struct UNIT;
struct Object_140CC5110;
struct Object_140CC5110_1;
struct Object_140CC5110
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140CC5110_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140CC5440(void*, UNIT*);   // 0x0000000140CC5440
void sub_0000000140CC5730(UNIT*, int, Object_140CC5730*);   // 0x0000000140CC5730
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CC5110
void sub_0000000140CC5110(void* pArg1, void* pArg2, Object_140CC5110_1* pArg3)
{
    Object_140CC5110* pLocal1 = (Object_140CC5110*)sub_0000000140CC5440(pArg1, (UNIT*)pArg2);
    memcpy(&pLocal1->n10, &pArg3->n10, 24);
    sub_0000000140CC5730((UNIT*)pArg2, 0, (Object_140CC5730*)pLocal1);
}
