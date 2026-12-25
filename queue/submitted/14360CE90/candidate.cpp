// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360CE90;
struct Object_14360CE90_1;
struct Object_14360CE90
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_14360CE90_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x000000014360CE90
bool sub_000000014360CE90(Object_14360CE90* pArg1, Object_14360CE90_1* pArg2)
{
    return pArg1->p00 == pArg2->p00 && pArg1->n08 == pArg2->n08;
}
