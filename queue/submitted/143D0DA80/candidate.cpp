// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D0DA80;
struct Object_143D0DA80_1;
struct Object_143D0DA80_2;
struct Object_143D0DA80_3;
struct Object_143D0DA80
{
    void* p00;                          // 0x00
};
struct Object_143D0DA80_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143D0DA80_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_143D0DA80_3
{
    void* _unk0x00[2];
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
bool sub_0000000143D0DB20(int*);   // 0x0000000143D0DB20

// 0x0000000143D0DA80
void* sub_0000000143D0DA80(Object_143D0DA80_2* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_0000000143D0DB20((int*)pArg1))
    {
        void* pLocal3;
        void* pLocal2;
        pLocal1 = ((Object_143D0DA80*)sub_00000001404ED0E0(&pLocal2, sub_00000001403EF270(&pLocal3), &((Object_143D0DA80_1*)(&pArg1->n08))->n00))->p00;
    }
    else
    {
        Object_143D0DA80_3 tLocal4;
        pLocal1 = ((Object_143D0DA80*)sub_00000001404ED0E0(&tLocal4, &pArg1->n10, &pArg1->n08))->p00;
    }
    sub_0000000140344E70(pArg2, &pLocal1);
    return pArg2;
}
