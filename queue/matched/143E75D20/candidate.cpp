// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_143E4BEE0;
struct Object_143E75B80;
struct Object_143E75D20;
struct Object_143E75D20
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xA3];
    float fE4;                          // 0xE4
};

struct Array_143E4BEE0
{
    Element_143E4BEE0& operator[](unsigned long long);   // 0x0000000143E4BEE0
    void* _unk0x00[1];
};
void sub_0000000143E75B80(Object_143E75B80*, float, unsigned long long);   // 0x0000000143E75B80

// 0x0000000143E75D20
void sub_0000000143E75D20(Object_143E75D20* pArg1, int nArg2, unsigned long long nArg3)
{
    void* pLocal1 = &pArg1->n40;
    void* pLocal2 = &((Array_143E4BEE0*)pLocal1)->operator[]((long long)nArg2);
    float fLocal3 = pArg1->fE4;
    sub_0000000143E75B80((Object_143E75B80*)pLocal2, fLocal3, nArg3);
}
