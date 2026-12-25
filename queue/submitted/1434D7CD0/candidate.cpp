// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D4860;
struct Object_1434D7CD0;
struct Object_1434D7CD0_1;
struct Object_1434D7CD0_2;
struct Object_1434D7CD0
{
    unsigned char n00;                  // 0x00
};
struct Object_1434D7CD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1434D7CD0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_00000001434D4860(Object_1434D4860*, void*, void*);   // 0x00000001434D4860
void* sub_00000001434D7F10(void*);   // 0x00000001434D7F10
void* sub_00000001434E19E0(void*);   // 0x00000001434E19E0
void sub_00000001434E3B50(void*, void*, void*);   // 0x00000001434E3B50

// 0x00000001434D7CD0
void* sub_00000001434D7CD0(Object_1434D7CD0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1434D7CD0_2* pLocal1 = (Object_1434D7CD0_2*)sub_00000001434E19E0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1);
    sub_00000001434D4860((Object_1434D4860*)pLocal2, sub_0000000140600B90(pArg2), &((Object_1434D7CD0*)sub_00000001434D7F10(pArg3))->n00);
    sub_00000001434E3B50(pArg1, pLocal1, &pArg1->n00);
    return &pLocal1->n10;
}
