// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9F240;
struct Object_143F9F240_1;
struct Object_143F9F240
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_143F9F240_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

bool sub_0000000141465F20(void*, void*);   // 0x0000000141465F20
float sub_0000000143EED370(void*);   // 0x0000000143EED370

// 0x0000000143F9F240
unsigned char sub_0000000143F9F240(void* pArg1, Object_143F9F240* pArg2, Object_143F9F240_1* pArg3)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000141465F20(&pArg2->n78, &pArg3->n78);
    sub_0000000143EED370(pArg2);
    sub_0000000143EED370(pArg3);
    return (unsigned char)nLocal1;
}
