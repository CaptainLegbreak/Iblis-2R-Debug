// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PoolLock;
struct Object_143620AA0;
struct Object_143620AA0_1;
struct Object_143620AA0_2;
struct Object_143620AA0
{
    Object_143620AA0_1* p00;            // 0x00
};
struct Object_143620AA0_2
{
    void* _unk0x00[1];
};
struct Object_143620AA0_1
{
    char _unk0x00[0x948];
    Object_143620AA0_2 a948[1];
};

void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000143620AA0
void sub_0000000143620AA0(Object_143620AA0* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        sub_000000014378F730((D2PoolLock*)(&pArg1->p00->a948[nLocal1]));
    }
}
