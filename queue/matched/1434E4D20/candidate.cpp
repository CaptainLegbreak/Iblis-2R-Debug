// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437ABB80;
struct Object_1437ABB80_1;
struct Object_1437ABB80_2;
struct Object_1437ABD90;
struct Object_1434E4D20;
struct Object_1434E4D20
{
    long long _unk0x00[12];
};

void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void HashUpdate_140492F00(Object_1437ABB80*, Object_1437ABB80_1*, Object_1437ABB80_2*);   // 0x00000001437ABB80
void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90

// 0x00000001434E4D20
void sub_00000001434E4D20(long long nArg1, void* pArg2, void* pArg3)
{
    Object_1434E4D20 tLocal1;
    sub_0000000140FB0CC0(&tLocal1);
    HashUpdate_140492F00((Object_1437ABB80*)(&tLocal1), (Object_1437ABB80_1*)pArg2, (Object_1437ABB80_2*)pArg3);
    sub_00000001437ABD90((Object_1437ABD90*)(&tLocal1), nArg1);
}
