// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437ABD90;
struct Object_1435E1910;
struct Object_1435E1910
{
    long long _unk0x00[2];
};

void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435E1910
void sub_00000001435E1910(void* pArg1, void* pArg2)
{
    Object_1435E1910 tLocal1;
    sub_00000001437ABD90((Object_1437ABD90*)pArg1, (long long)(&tLocal1));
    memcpy(pArg2, &tLocal1, 16);
}
