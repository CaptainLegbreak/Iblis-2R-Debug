// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14122E200;
struct Object_141141420;
struct Object_141141420_1;
struct Object_141141420_2;
struct Object_141141420
{
    void* _unk0x00[4];
};
struct Object_141141420_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141141420_2
{
    void* _unk0x00[4];
};

void sub_000000014122E200(Object_14122E200*, void*);   // 0x000000014122E200
void* sub_000000014129DCB0(void*, void*, unsigned char);   // 0x000000014129DCB0
void* sub_00000001412A12B0(void*, void*, void*, void*);   // 0x00000001412A12B0

// 0x0000000141141420
void sub_0000000141141420(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141141420_1 tLocal3 = {};
    Object_141141420 tLocal2;
    void* pLocal1 = sub_000000014129DCB0(pArg2, &tLocal2, tLocal3.n00);
    Object_141141420_2 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_00000001412A12B0(pLocal4, &pArg2, pArg1, pArg3);
    sub_000000014122E200((Object_14122E200*)pLocal1, pLocal6);
}
