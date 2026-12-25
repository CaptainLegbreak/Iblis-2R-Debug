// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410642A0;
struct Object_1410642A0_1;
struct Object_1410642A0
{
    int _unk0x00[3];
};
struct Object_1410642A0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void sub_0000000141064270(void*, void*);   // 0x0000000141064270

// 0x00000001410642A0
void* sub_00000001410642A0(Object_1410642A0_1* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000141064270(pArg1, pArg3);
    *(Object_1410642A0*)(&pArg1->n0C) = *(Object_1410642A0*)pArg2;
    return pArg1;
}
