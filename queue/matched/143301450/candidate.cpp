// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14330C490;
struct Object_14330C490_4;
struct Object_143301450;
struct Object_143301450_1;
struct Object_143301450_2;
struct Object_143301450_3;
struct Object_143301450_4;
struct Object_143301450_5;
struct Object_143301450_6;
struct Object_143301450_1
{
    long long _unk0x00[3];
};
struct Object_143301450_4
{
    long long _unk0x00[2];
};
struct Object_143301450
{
    char _unk0x00[0x8];
    Object_143301450_1 a08[14];
    unsigned int n158;                  // 0x158
    char _unk0x15C[0x4];
    Object_143301450_4 a160[14];
    void* p240;                         // 0x240
};
struct Object_143301450_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_143301450_3
{
    long long _unk0x00[2];
};
struct Object_143301450_5
{
    void* p00;                          // 0x00
};
struct Object_143301450_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
};

void sub_000000014330C490(Object_14330C490*, Object_14330C490_4*, int, unsigned int, void*);   // 0x000000014330C490

// 0x0000000143301450
void sub_0000000143301450(Object_143301450* pArg1, void* queue, void* cbMask)
{
    Object_143301450_2* it = (Object_143301450_2*)pArg1->a08;
    while (it != (void*)(&pArg1->a08[pArg1->n158]))
    {
        unsigned int batchSize = 0;
        unsigned int firstSlot = 0;
        do
        {
            unsigned int slot = it->n10;
            if ((long long)cbMask & 1ULL << slot)
            {
                Object_143301450_5* cbv = (Object_143301450_5*)it;
                *(Object_143301450_3*)(&pArg1->a160[slot]) = *(Object_143301450_3*)cbv;
                int nLocal6;
                if (cbv->p00)
                {
                    nLocal6 = 1;
                }
                else
                {
                    nLocal6 = 0;
                }
                pArg1->p240 = (void*)((long long)pArg1->p240 & ~(1ULL << slot) | (long long)(nLocal6 << slot));
                if (!batchSize)
                {
                    firstSlot = it->n10;
                }
                ++batchSize;
            }
            else
            {
                if (batchSize)
                {
                    it = (Object_143301450_2*)(&it->n18);
                    break;
                }
            }
            it = (Object_143301450_2*)(&it->n18);
        } while (it < (void*)(&pArg1->a08[pArg1->n158]) && ((Object_143301450_6*)it)[-1].n10 + 1 == it->n10);
        if (batchSize > 0)
        {
            sub_000000014330C490((Object_14330C490*)pArg1, (Object_14330C490_4*)queue, firstSlot, batchSize, &pArg1->a160[firstSlot]);
        }
    }
    pArg1->n158 = 0;
}
