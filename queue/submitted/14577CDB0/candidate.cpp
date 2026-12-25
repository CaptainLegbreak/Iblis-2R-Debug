// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14577CDB0;
struct Object_14577CDB0_1;
struct Object_14577CDB0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14577CDB0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void sub_000000014577CD60(void*, void*);   // 0x000000014577CD60
void* sub_000000014577D3E0(void*);   // 0x000000014577D3E0

// 0x000000014577CDB0
void* sub_000000014577CDB0(Object_14577CDB0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014577CD60(pArg1, sub_000000014577D3E0(pArg3));
    pArg1->n10 = ((Object_14577CDB0_1*)sub_0000000140CBA790(pArg2))->n00;
    return pArg1;
}
