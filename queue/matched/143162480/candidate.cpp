// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143162480;
struct Object_143162480
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140BA1BC0(void*, int);   // 0x0000000140BA1BC0

// 0x0000000143162480
void* sub_0000000143162480(Object_143162480* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000140BA1BC0(pLocal1, 0);
    void* pLocal2 = &pArg1->n04;
    sub_0000000140BA1BC0(pLocal2, 0);
    void* pLocal3 = &pArg1->n08;
    sub_0000000140BA1BC0(pLocal3, 0);
    return pArg1;
}
