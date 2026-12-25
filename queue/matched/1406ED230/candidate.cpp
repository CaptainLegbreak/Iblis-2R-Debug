// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068CC20;
struct Object_1406ED230;
struct Object_1406ED230_1;
struct Object_1406ED230_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1406ED230
{
    char _unk0x00[0x110];
};
struct Object_14068CC20
{
    Object_14068CC20(Object_14068CC20 const&);   // 0x00000001406E53E0
};

void* sub_00000001406DD8C0(void*);   // 0x00000001406DD8C0
void* sub_00000001406E4120(void*, void*);   // 0x00000001406E4120
void sub_00000001406E5070(void*);   // 0x00000001406E5070
void* sub_00000001406E5AE0(void*, void*);   // 0x00000001406E5AE0
void* sub_00000001406EA510(void*);   // 0x00000001406EA510
void sub_00000001406ECB50(void*);   // 0x00000001406ECB50

// 0x00000001406ED230
void sub_00000001406ED230(Object_1406ED230_1* pArg1, void* pArg2)
{
    Object_1406ED230 tLocal1;
    sub_00000001406E4120(&tLocal1, sub_00000001406DD8C0(sub_00000001406EA510(&pArg1->n48)));
    Object_14068CC20* pLocal2 = (Object_14068CC20*)sub_00000001406DD8C0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    ((Object_14068CC20*)sub_00000001406E5AE0(pLocal3, pArg2))->Object_14068CC20::Object_14068CC20(*pLocal2);
    sub_00000001406ECB50(&pArg1->n48);
    sub_00000001406E5070(&tLocal1);
}
