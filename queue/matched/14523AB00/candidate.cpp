// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14523AB00;
struct Object_14523AB00_1;
struct Object_14523AB00
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_14523AB00_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0

// 0x000000014523AB00
void* sub_000000014523AB00(Object_14523AB00* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = ((Object_14523AB00_1*)sub_0000000140600BA0(pArg3))->p00;
    pArg1->n08 = 0;
    return pArg1;
}
