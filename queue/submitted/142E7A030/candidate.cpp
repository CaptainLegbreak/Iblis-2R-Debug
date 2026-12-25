// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E7A030;
struct Object_142E7A030_1;
struct Object_142E7A030_2;
struct Object_142E7A030
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142E7A030_1
{
    void* p00;                          // 0x00
};
struct Object_142E7A030_2
{
    void* _unk0x00[3];
};

void* sub_0000000142E7DCD0(void*);   // 0x0000000142E7DCD0
void* sub_0000000142E7DD30(void*);   // 0x0000000142E7DD30

// 0x0000000142E7A030
void* sub_0000000142E7A030(Object_142E7A030* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_142E7A030_1*)sub_0000000142E7DCD0(pArg2))->p00;
    *(Object_142E7A030_2*)(&pArg1->n08) = *(Object_142E7A030_2*)sub_0000000142E7DD30(pArg3);
    return pArg1;
}
