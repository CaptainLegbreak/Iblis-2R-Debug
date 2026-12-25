// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403ECC10;
struct Object_1403ECC10_1;
struct Object_1403ECC10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1403ECC10_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};


// 0x00000001403ECC10
bool sub_00000001403ECC10(Object_1403ECC10_1* pArg1, Object_1403ECC10* pArg2)
{
    return pArg2->n00 == pArg1->n00 && pArg2->p08 == pArg1->p08;
}
