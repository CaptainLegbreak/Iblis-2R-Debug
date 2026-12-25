// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143200C90_1;
struct Object_143201080;
struct Object_143201080_1;
struct Object_143201080
{
    Object_143201080_1* p00;            // 0x00
};
struct Object_143201080_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143200C90(void*, Object_143200C90_1*);   // 0x0000000143200C90

// 0x0000000143201080
void* sub_0000000143201080(void* pArg1, void* pArg2)
{
    Object_143201080* pLocal1 = (Object_143201080*)sub_0000000143200C90(pArg1, (Object_143200C90_1*)pArg2);
    return pLocal1->p00 ? &pLocal1->p00->n08 : 0;
}
