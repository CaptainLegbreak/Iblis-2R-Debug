// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PoolLock;
struct Object_14361F640;
struct Object_14361F640
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0

// 0x000000014361F640
void* sub_000000014361F640(Object_14361F640* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 1;
    sub_000000014378F6B0((D2PoolLock*)pArg1->p00);
    return pArg1;
}
