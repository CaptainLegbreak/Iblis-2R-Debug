// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C1270;
struct Object_1412C1270_2;
struct Object_1412CE540;
struct Object_1412D16D0;
struct Object_1412D16D0_2;
struct Object_14137EA50;
struct Object_1413D3020;
struct Object_141403AC0;
struct Object_141403AC0_1;
struct Object_141403AC0
{
    void* _unk0x00[8];
};
struct Object_141403AC0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141265670(void*);   // 0x0000000141265670
void* sub_00000001412C1270(Object_1412C1270*, Object_1412C1270_2*);   // 0x00000001412C1270
void sub_00000001412CE540(Object_1412CE540*);   // 0x00000001412CE540
void* sub_00000001412D16D0(Object_1412D16D0*, Object_1412D16D0_2*);   // 0x00000001412D16D0
void* sub_000000014137EA50(Object_14137EA50*, long long);   // 0x000000014137EA50
void* sub_00000001413D3020(Object_1413D3020*);   // 0x00000001413D3020
void sub_00000001413F1940(void*);   // 0x00000001413F1940

// 0x0000000141403AC0
void sub_0000000141403AC0(Object_141403AC0_1* pArg1, long long nArg2)
{
    Object_141403AC0 tLocal1;
    sub_00000001412C1270((Object_1412C1270*)(&tLocal1), (Object_1412C1270_2*)sub_0000000141265670(sub_00000001413D3020((Object_1413D3020*)(&pArg1->n48))));
    void* pLocal2 = sub_0000000141265670(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D16D0((Object_1412D16D0*)sub_000000014137EA50((Object_14137EA50*)pLocal3, nArg2), (Object_1412D16D0_2*)pLocal2);
    sub_00000001413F1940(&pArg1->n48);
    sub_00000001412CE540((Object_1412CE540*)(&tLocal1));
}
