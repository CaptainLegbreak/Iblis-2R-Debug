// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140673F00;
struct Object_140673F00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000140669DB0(void*, void*);   // 0x0000000140669DB0
void sub_0000000140671A80(void*);   // 0x0000000140671A80
void* sub_0000000140671BC0(void*);   // 0x0000000140671BC0

// 0x0000000140673F00
void* sub_0000000140673F00(Object_140673F00* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140671A80(pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_0000000140669DB0(pLocal1, sub_0000000140671BC0(pArg3));
    return pArg1;
}
