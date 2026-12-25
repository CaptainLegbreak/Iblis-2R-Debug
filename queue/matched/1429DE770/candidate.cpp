// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DD6C0;
struct Object_1429DD750;
struct Object_1429DD820;
struct Object_1429DD8B0_3;
struct Object_1429DD980_1;
struct Object_1429DE770;
struct Object_1429DE770_1;
struct Object_1429DE770;
struct Object_1429DE770_3;
struct Object_1429DE770;
struct Object_1429DE770;
struct Object_1429DE770_6;
struct Object_1429DE770;
struct Object_1429DE770_8;
struct Object_1429DE770;
struct Object_1429DE770
{
    void* _unk0x00[2];
};
struct Object_1429DE770_1
{
    void* _unk0x00[2];
};
struct Object_1429DE770_3
{
    void* _unk0x00[2];
};
struct Object_1429DE770_6
{
    void* _unk0x00[2];
};
struct Object_1429DE770_8
{
    void* _unk0x00[2];
};

void sub_00000001429DD6C0(Object_1429DD6C0*, int);   // 0x00000001429DD6C0
void* sub_00000001429DD820(Object_1429DD820*, void*, void*);   // 0x00000001429DD820
void* sub_00000001429DD8B0(void*, Object_1429DD8B0_3*, int, int);   // 0x00000001429DD8B0
void* sub_00000001429DD980(Object_1429DD980_1*, Object_1429DD750*);   // 0x00000001429DD980
void sub_00000001429DDDF0(void*, int, int, int*);   // 0x00000001429DDDF0

// 0x00000001429DE770
void* sub_00000001429DE770(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int aLocal2[] = { 0, 0 };
    sub_00000001429DDDF0(pArg3, 18, 2, (int*)aLocal2);
    if (!aLocal2[1] || !aLocal2[0])
    {
        Object_1429DE770 tLocal4;
        Object_1429DE770_1 tLocal3;
        tLocal4 = *(Object_1429DE770*)sub_00000001429DD820((Object_1429DD820*)(&tLocal3), 0, 0);
        *(Object_1429DE770*)pArg1 = tLocal4;
        return pArg1;
    }
    Object_1429DE770_3 tLocal5;
    Object_1429DE770 tLocal6;
    tLocal6 = *(Object_1429DE770*)sub_00000001429DD8B0(&tLocal5, (Object_1429DD8B0_3*)pArg2, aLocal2[1], aLocal2[0]);
    Object_1429DE770 tLocal7;
    tLocal7 = tLocal6;
    sub_00000001429DDDF0(&tLocal7, 19, 1, &nLocal1);
    if (!nLocal1)
    {
        Object_1429DE770 tLocal9;
        Object_1429DE770_6 tLocal8;
        tLocal9 = *(Object_1429DE770*)sub_00000001429DD820((Object_1429DD820*)(&tLocal8), 0, 0);
        *(Object_1429DE770*)pArg1 = tLocal9;
        return pArg1;
    }
    sub_00000001429DD6C0((Object_1429DD6C0*)pArg2, aLocal2[1] + nLocal1);
    Object_1429DE770 tLocal11;
    Object_1429DE770_8 tLocal10;
    tLocal11 = *(Object_1429DE770*)sub_00000001429DD980((Object_1429DD980_1*)(&tLocal10), (Object_1429DD750*)pArg2);
    *(Object_1429DE770*)pArg1 = tLocal11;
    return pArg1;
}
