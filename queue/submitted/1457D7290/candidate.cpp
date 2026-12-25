// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580F600;
struct Object_1457D7290;
struct Object_1457D7290_1;
struct Object_1457D7290
{
    void* _unk0x00[2];
};
struct Object_1457D7290_1
{
    void* p00;                          // 0x00
};

extern char g_00000001494A86C8[];   // 0x00000001494A86C8
void* sub_00000001457D3030(void*, int);   // 0x00000001457D3030
void sub_00000001457D8CB0(void*);   // 0x00000001457D8CB0
void* sub_000000014580F600(Object_14580F600*, void*, void*, void*, void*, void*);   // 0x000000014580F600

// 0x00000001457D7290
void* sub_00000001457D7290(Object_1457D7290_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1457D7290 tLocal1;
    sub_000000014580F600((Object_14580F600*)pArg1, pArg2, pArg3, pArg4, pArg5, sub_00000001457D3030(&tLocal1, 8));
    sub_00000001457D8CB0(&tLocal1);
    pArg1->p00 = g_00000001494A86C8;
    return pArg1;
}
