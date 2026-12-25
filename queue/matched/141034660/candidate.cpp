// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141034660;
struct Object_141034660_1;
struct Object_141034660
{
    unsigned char n00;                  // 0x00
};
struct Object_141034660_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403D3AC0(void*, void*);   // 0x00000001403D3AC0
void sub_000000014067F890(void*, void*, unsigned long long, unsigned long long, void*);   // 0x000000014067F890

// 0x0000000141034660
void* sub_0000000141034660(Object_141034660* pArg1, Object_141034660_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 56, 3, (void*)sub_00000001403D3AC0);
    return pArg1;
}
