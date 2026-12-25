// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052EB50;
struct Object_14052EB50_1;
struct Object_14052EB50_2;
struct Object_14052EB50_3;
struct Object_14052EB50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14052EB50_1
{
    void* p00;                          // 0x00
};
struct Object_14052EB50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_14052EB50_3
{
    void* _unk0x00[2];
};

void* sub_000000014052E210(void*);   // 0x000000014052E210
void* sub_000000014052E2A0(void*);   // 0x000000014052E2A0

// 0x000000014052EB50
void* sub_000000014052EB50(Object_14052EB50* pArg1, Object_14052EB50_2* pArg2)
{
    pArg1->p00 = ((Object_14052EB50_1*)sub_000000014052E210(&pArg2->n00))->p00;
    *(Object_14052EB50_3*)(&pArg1->n08) = *(Object_14052EB50_3*)sub_000000014052E2A0(&pArg2->n08);
    return pArg1;
}
