// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EA510;
struct Object_14174E320;
struct Object_14177E770;
struct Object_14177E770_1;
struct Object_14174E320
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14177E770
{
    char _unk0x00[0x110];
};

void* sub_00000001406DBC30(void*);   // 0x00000001406DBC30
void sub_00000001406E5070(void*);   // 0x00000001406E5070
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001406EA510(Object_1406EA510*);   // 0x00000001406EA510
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_000000014177E770(Object_14177E770*, Object_14177E770_1*);   // 0x000000014177E770
void* sub_00000001417983B0(void*, void*);   // 0x00000001417983B0

// 0x000000014174E320
void sub_000000014174E320(Object_14174E320* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_14177E770 tLocal2;
    sub_00000001417983B0(pLocal1, sub_000000014177E770(&tLocal2, (Object_14177E770_1*)sub_00000001406DBC30(pArg3)));
    sub_00000001406E5070(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001406EA510((Object_1406EA510*)(&pArg1->n48));
}
