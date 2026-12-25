// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439EBFB0;
struct Object_1439EBFB0_1;
struct Object_1439EC030;
struct Object_1439EC030_1;
struct Object_1439EC030
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1439EC030_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001439EBFB0(Object_1439EBFB0*, Object_1439EBFB0_1*, Object_1439EBFB0*);   // 0x00000001439EBFB0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439EC030
void sub_00000001439EC030(Object_1439EC030* pArg1, Object_1439EC030_1* pArg2, void* pArg3, unsigned long long nArg4)
{
    if (nArg4 < 8)
    {
        ((unsigned char*)pArg1)[0] = ((unsigned char*)pArg2)[0];
        ((unsigned char*)pArg1)[1] = ((unsigned char*)pArg2)[1];
        ((unsigned char*)pArg1)[2] = ((unsigned char*)pArg2)[2];
        ((unsigned char*)pArg1)[3] = ((unsigned char*)pArg2)[3];
        pArg2 = (Object_1439EC030_1*)(&((char*)pArg2)[(unsigned int)((int*)((void*)""))[nArg4]]);
        memcpy(&pArg1->n04, pArg2, 4);
        pArg2 = (Object_1439EC030_1*)((char*)pArg2 - (long long)((int*)((void*)""))[nArg4]);
        pArg1 = (Object_1439EC030*)(&pArg1->n08);
    }
    else
    {
        memcpy(pArg1, pArg2, 8);
        pArg1 = (Object_1439EC030*)(&pArg1->n08);
        pArg2 = (Object_1439EC030_1*)(&pArg2->n08);
    }
    sub_00000001439EBFB0((Object_1439EBFB0*)pArg1, (Object_1439EBFB0_1*)pArg2, (Object_1439EBFB0*)pArg3);
}
