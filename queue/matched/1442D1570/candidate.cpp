// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D1570;
struct Object_1442D1570_1;
struct Object_1442D1570_2;
struct Object_1442D1570_3;
struct Object_1442D1570
{
    long long _unk0x00[12];
};
struct Object_1442D1570_1
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1442D1570_2
{
    long long _unk0x00[59];
};
struct Object_1442D1570_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

extern char g_000000014BD31310[];   // 0x000000014BD31310
void sub_00000001401F9F60(void*, void*, int, int, int, int, void*);   // 0x00000001401F9F60
void sub_00000001401FA01B(void*, void*, int, int, int, int, int, void*);   // 0x00000001401FA01B

struct Both_1442D1570 : Object_1442D1570_1, Object_1442D1570_2 {};
// 0x00000001442D1570
void sub_00000001442D1570(void* pArg1, int nArg2, int nArg3, int nArg4, Object_1442D1570_3* pArg5, int nArg6)
{
    void* pLocal1 = (Object_1442D1570*)g_000000014BD31310 + nArg3;
    Both_1442D1570 tLocal2;
    sub_00000001401F9F60((char*)pArg1 - (long long)(nArg2 << 1), &(Object_1442D1570_1&)tLocal2, nArg2, 1, 9, 16, pLocal1);
    sub_00000001401F9F60((char*)((char*)pArg1 - (long long)(nArg2 << 1)) + 4, (char*)&(Object_1442D1570_1&)tLocal2 + 8, nArg2, 1, 9, 16, pLocal1);
    void* pLocal3 = (Object_1442D1570*)g_000000014BD31310 + nArg4;
    sub_00000001401FA01B((char*)&(Object_1442D1570_1&)tLocal2 + 32, pArg5, nArg6, 16, 8, 4, 8, pLocal3);
    sub_00000001401FA01B(&(Object_1442D1570_2&)tLocal2, &pArg5->n04, nArg6, 16, 8, 4, 8, pLocal3);
}
