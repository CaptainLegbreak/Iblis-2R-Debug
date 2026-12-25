// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C1B70;
struct Object_1412C1B70_1;
struct Object_14137FB30;
struct Object_1413D3C60;
struct Object_1413F2CB0;
struct Object_141404760;
struct Object_141404760_1;
struct Object_141404760_2;
struct Object_141404760_2;
struct Object_141404760
{
    long long _unk0x00[156];
};
struct Object_141404760_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct alignas(8) Object_141404760_2
{
    void* _unk0x00[155];
};

void* sub_0000000141265750(void*);   // 0x0000000141265750
void* sub_00000001412C1B70(Object_1412C1B70*, Object_1412C1B70_1*);   // 0x00000001412C1B70
void* sub_000000014137FB30(Object_14137FB30*, long long);   // 0x000000014137FB30
void* sub_00000001413D3C60(Object_1413D3C60*);   // 0x00000001413D3C60
void sub_00000001413F2CB0(Object_1413F2CB0*);   // 0x00000001413F2CB0

// 0x0000000141404760
void sub_0000000141404760(Object_141404760_1* pArg1, long long nArg2)
{
    Object_141404760 tLocal1;
    sub_00000001412C1B70((Object_1412C1B70*)(&tLocal1), (Object_1412C1B70_1*)sub_0000000141265750(sub_00000001413D3C60((Object_1413D3C60*)(&pArg1->n48))));
    Object_141404760_2 tLocal2;
    tLocal2 = *(Object_141404760_2*)sub_0000000141265750(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_141404760_2*)sub_000000014137FB30((Object_14137FB30*)pLocal3, nArg2) = tLocal2;
    sub_00000001413F2CB0((Object_1413F2CB0*)(&pArg1->n48));
}
