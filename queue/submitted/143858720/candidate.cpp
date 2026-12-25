// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143858720;
struct Object_143858720
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90

// 0x0000000143858720
void sub_0000000143858720(Object_143858720* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001431EFC90(pArg2, &pArg1->n08);
    sub_00000001431EFC90(pArg2, &pArg1->n0C);
}
