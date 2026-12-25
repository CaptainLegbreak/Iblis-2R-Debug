// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB4E50;
struct Object_14144ED20;
struct Object_14144ED20_1;
struct Object_14144ED20_2;
struct Object_14144ED20_3;
struct Object_14144ED20_4;
struct Object_14144ED20
{
    void* p00;                          // 0x00
};
struct Object_14144ED20_1
{
    Object_14144ED20* p00;              // 0x00
    void* p08;                          // 0x08
    Object_14144ED20_4* p10;            // 0x10
};
struct Object_14144ED20_2
{
    int _unk0x00[33];
};
struct Object_14144ED20_3
{
    long long _unk0x00[2];
};
struct Object_14144ED20_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_000000014144DC90(void*, void*);   // 0x000000014144DC90
void sub_0000000142EB4E50(Object_142EB4E50*);   // 0x0000000142EB4E50
void sub_0000000143002200(void*, void*, void*, void*, float);   // 0x0000000143002200

// 0x000000014144ED20
void sub_000000014144ED20(Object_14144ED20_1* pArg1)
{
    sub_0000000142EB4E50((Object_142EB4E50*)pArg1->p00->p00);
    Object_14144ED20_2 tLocal1 = {};
    sub_0000000140A18BF0(&tLocal1);
    void* pLocal2 = sub_0000000141384520(pArg1->p08);
    Object_14144ED20_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_000000014144DC90(pLocal3, 0);
    void* pLocal6 = &pArg1->p10->n04;
    sub_0000000143002200(pLocal2, pLocal6, pLocal5, &tLocal1, 0.0f);
}
