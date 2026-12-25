// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PoolLock;
struct Object_14181A3D0;
struct Object_141817430;
struct Object_141817430
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
extern D2PoolLock* g_000000014ADD6A60;   // 0x000000014ADD6A60

// 0x0000000141817430
void sub_0000000141817430(Object_141817430* pArg1)
{
    if (pArg1)
    {
        g_0000000149A25A08 = (Object_14181A3D0**)pArg1->p00;
        g_000000014ADD6A60 = (D2PoolLock*)(&pArg1->n08);
        return;
    }
    g_0000000149A25A08 = 0;
    g_000000014ADD6A60 = 0;
}
