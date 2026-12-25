// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E93AB0;
struct Object_140E93AB0_1;
struct Object_140E93AB0_2;
struct Object_140E93AB0_3;
struct Object_140E93AB0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E93AB0_1
{
    void* p00;                          // 0x00
};
struct Object_140E93AB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140E93AB0_3
{
    void* _unk0x00[6];
};

void* sub_0000000140E93A50(void*);   // 0x0000000140E93A50
void* sub_0000000140E93A70(void*);   // 0x0000000140E93A70

// 0x0000000140E93AB0
void* sub_0000000140E93AB0(Object_140E93AB0* pArg1, Object_140E93AB0_2* pArg2)
{
    pArg1->p00 = ((Object_140E93AB0_1*)sub_0000000140E93A50(&pArg2->n00))->p00;
    *(Object_140E93AB0_3*)(&pArg1->n08) = *(Object_140E93AB0_3*)sub_0000000140E93A70(&pArg2->n08);
    return pArg1;
}
