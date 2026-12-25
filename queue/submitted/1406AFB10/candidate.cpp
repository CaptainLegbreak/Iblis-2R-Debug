// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AFB10;
struct Object_1406AFB10_1;
struct Object_1406AFB10_2;
struct Object_1406AFB10_3;
struct Object_1406AFB10_4;
struct Object_1406AFB10
{
    int n00;                            // 0x00
};
struct Object_1406AFB10_1
{
    void* p00;                          // 0x00
};
struct Object_1406AFB10_2
{
    void* _unk0x00[2];
};
struct Object_1406AFB10_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1406AFB10_4
{
    char _unk0x00[0x19];
};

void* sub_00000001406ADDD0(void*, void*, void*);   // 0x00000001406ADDD0
void* sub_00000001406AE180(void*, void*);   // 0x00000001406AE180

// 0x00000001406AFB10
int sub_00000001406AFB10(Object_1406AFB10_3* pArg1, int nArg2)
{
    Object_1406AFB10_2 tLocal5;
    void* pLocal4 = ((Object_1406AFB10_1*)sub_00000001406AE180(&tLocal5, &nArg2))->p00;
    void* pLocal3 = pLocal4;
    void* pLocal2 = (Object_1406AFB10_4*)pArg1->p00 + (pArg1->n08);
    void* pLocal1 = pArg1->p00;
    return ((Object_1406AFB10*)sub_00000001406ADDD0(pLocal1, pLocal2, pLocal3))->n00;
}
