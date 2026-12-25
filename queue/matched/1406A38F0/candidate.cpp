// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A4300;
struct Object_1406A38F0;
struct Object_1406A38F0;
struct Object_1406A38F0_2;
struct Object_1406A38F0
{
    int _unk0x00[35];
};
struct Object_1406A38F0_2
{
    long long _unk0x00[8];
};

extern char g_0000000149E89C08[];   // 0x0000000149E89C08
void sub_00000001406A31C0(void*, void*);   // 0x00000001406A31C0
void sub_00000001406A4300(Object_1406A4300*, void*);   // 0x00000001406A4300

// 0x00000001406A38F0
void sub_00000001406A38F0(void* pArg1, void* pArg2)
{
    Object_1406A38F0 tLocal1;
    tLocal1 = *(Object_1406A38F0*)pArg2;
    Object_1406A38F0_2 tLocal2;
    sub_00000001406A31C0(&tLocal2, &tLocal1);
    sub_00000001406A4300((Object_1406A4300*)g_0000000149E89C08, &tLocal2);
}
