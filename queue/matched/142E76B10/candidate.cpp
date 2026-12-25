// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF54B0_1;
struct Object_142EF6CC0;
struct Object_142EF6D20;
struct Object_142E76B10;
struct Object_142E76B10_1;
struct Object_142E76B10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_142E76B10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
};

void* sub_0000000142E76D40(void*);   // 0x0000000142E76D40
void* sub_0000000142E76DE0(void*);   // 0x0000000142E76DE0
void* sub_0000000142E76EA0(void*);   // 0x0000000142E76EA0
void* sub_0000000142E76ED0(void*);   // 0x0000000142E76ED0
void sub_0000000142EF54B0(Object_142EF54B0_1*, int, void*, int, int);   // 0x0000000142EF54B0
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6CC0(Object_142EF6CC0*, void*);   // 0x0000000142EF6CC0
float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20

// 0x0000000142E76B10
void sub_0000000142E76B10(void* pArg1, Object_142E76B10* pArg2)
{
    sub_0000000142EF66F0(pArg1, 8, pArg2->p00, pArg2->n10, 608);
    sub_0000000142EF66F0(pArg1, 22, pArg2->p00, pArg2->n10, 608);
    sub_0000000142EF54B0((Object_142EF54B0_1*)pArg1, 16, pArg2->p00, pArg2->n10, 608);
    double fLocal1;
    *(void**)&fLocal1 = sub_0000000142E76EA0(pArg2);
    double fLocal2;
    *(void**)&fLocal2 = sub_0000000142E76ED0(pArg2);
    Object_142E76B10_1 tLocal3;
    tLocal3.f10 = *(float*)&*(int*)((char*)&fLocal2 + 0);
    tLocal3.f14 = *(float*)&*(int*)((char*)&fLocal2 + 4);
    tLocal3.f18 = *(float*)&*(int*)((char*)&fLocal1 + 0);
    tLocal3.f1C = *(float*)&*(int*)((char*)&fLocal1 + 4);
    tLocal3.f20 = 0.0f;
    tLocal3.f24 = 1.0f;
    sub_0000000142EF6CC0((Object_142EF6CC0*)pArg1, &tLocal3.f10);
    void* pLocal4 = sub_0000000142E76D40(pArg2);
    void* pLocal5 = sub_0000000142E76DE0(pArg2);
    tLocal3.n00 = *(int*)((char*)&pLocal5 + 0);
    tLocal3.n04 = *(int*)((char*)&pLocal5 + 4);
    tLocal3.n08 = *(int*)((char*)&pLocal4 + 0);
    tLocal3.n0C = *(int*)((char*)&pLocal4 + 4);
    sub_0000000142EF6D20((Object_142EF6D20*)pArg1, &tLocal3);
}
