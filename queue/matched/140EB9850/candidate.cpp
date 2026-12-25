// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EB9850;
struct Object_140EB9850_1;
struct Object_140EB9850_2;
struct Object_140EB9850_3;
struct Object_140EB9850
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB9850_1
{
    void* p00;                          // 0x00
};
struct Object_140EB9850_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140EB9850_3
{
    void* _unk0x00[3];
};

void* sub_0000000140EB97F0(void*);   // 0x0000000140EB97F0
void* sub_0000000140EB9810(void*);   // 0x0000000140EB9810

// 0x0000000140EB9850
void* sub_0000000140EB9850(Object_140EB9850* pArg1, Object_140EB9850_2* pArg2)
{
    pArg1->p00 = ((Object_140EB9850_1*)sub_0000000140EB97F0(&pArg2->n00))->p00;
    *(Object_140EB9850_3*)(&pArg1->n08) = *(Object_140EB9850_3*)sub_0000000140EB9810(&pArg2->n08);
    return pArg1;
}
