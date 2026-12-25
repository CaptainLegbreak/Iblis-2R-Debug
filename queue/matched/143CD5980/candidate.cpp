// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5980;
struct Object_143CD5980_1;
struct Object_143CD5980
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143CD5980_1
{
    void* p00;                          // 0x00
};

void sub_0000000140FE8130(void*, void*, void*);   // 0x0000000140FE8130

// 0x0000000143CD5980
void* sub_0000000143CD5980(Object_143CD5980* pArg1, Object_143CD5980_1* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140FE8130(pArg1, pArg3, pArg4);
    pArg1->p08 = pArg2->p00;
    return pArg1;
}
