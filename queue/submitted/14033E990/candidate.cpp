// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033E990;
struct Object_14033E990_1;
struct Object_14033E990
{
    unsigned char n00;                  // 0x00
};
struct Object_14033E990_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140338220(void*);   // 0x0000000140338220
namespace std { 
void _Load_barrier(int);   // 0x000000014033CF20
}

// 0x000000014033E990
void* sub_000000014033E990(Object_14033E990* pArg1, int nArg2)
{
    Object_14033E990_1* pLocal1 = (Object_14033E990_1*)sub_0000000140338220(&pArg1->n00);
    void* pLocal2 = pLocal1->p00;
    std::_Load_barrier(nArg2);
    return pLocal2;
}
