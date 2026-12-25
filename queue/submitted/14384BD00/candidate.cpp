// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384BD00;
struct Object_14384BD00_1;
struct Object_14384BD00_2;
struct Object_14384BD00_3;
struct Object_14384BD00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14384BD00_1
{
    void* p00;                          // 0x00
};
struct Object_14384BD00_2
{
    void* p00;                          // 0x00
};
struct Object_14384BD00_3
{
    void* p00;                          // 0x00
};

void* sub_000000014384CE60(void*);   // 0x000000014384CE60
void* sub_000000014384D9B0(void*, void*);   // 0x000000014384D9B0

// 0x000000014384BD00
void sub_000000014384BD00(void* pArg1, unsigned long long nArg2)
{
    Object_14384BD00* pLocal1 = (Object_14384BD00*)pArg1;
    Object_14384BD00_1* pLocal2 = (Object_14384BD00_1*)(&pLocal1->n08);
    Object_14384BD00_2* pLocal3 = (Object_14384BD00_2*)(&pLocal1->n10);
    Object_14384BD00_3* pLocal4 = (Object_14384BD00_3*)(&pLocal1->n18);
    void* pLocal5 = sub_000000014384D9B0(sub_000000014384CE60(pArg1), (void*)nArg2);
    pLocal2->p00 = pLocal5;
    pLocal3->p00 = pLocal5;
    pLocal4->p00 = (int*)pLocal5 + (nArg2);
}
