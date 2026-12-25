// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB3050;
struct Object_143EB3050
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x0000000143EB3050
void sub_0000000143EB3050(Object_143EB3050* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        ((unsigned char*)pArg1->p00)[nLocal1] = ((unsigned char*)pArg2)[((unsigned char*)pArg1->p00)[nLocal1]];
    }
}
