// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437ABD90;
struct Object_1435DA310;
struct Object_1435DA310_1;
struct Object_1435DA310
{
    long long _unk0x00[2];
};
struct Object_1435DA310_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435DA310
void sub_00000001435DA310(void* pArg1, Object_1435DA310_1* pArg2)
{
    Object_1435DA310 tLocal1;
    sub_00000001437ABD90((Object_1437ABD90*)pArg1, (long long)(&tLocal1));
    memcpy(&pArg2->n00, &tLocal1, 16);
}
