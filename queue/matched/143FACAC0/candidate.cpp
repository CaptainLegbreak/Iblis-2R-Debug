// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct Object_143FACAC0;
struct Object_143FACAC0_1;
struct Object_143FACAC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FACAC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void* sub_0000000143FB29F0(void*);   // 0x0000000143FB29F0

// 0x0000000143FACAC0
bool sub_0000000143FACAC0(Object_143FACAC0_1* pArg1, Object_143FACAC0* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pArg2->n08)));
    void* pLocal2 = sub_000000014033DC20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pArg1->n08)));
    return sub_0000000143776CB0(pLocal2, pLocal1) < 0;
}
