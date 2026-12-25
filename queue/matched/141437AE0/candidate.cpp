// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141437AE0;
struct Object_141437AE0_1;
struct Object_141437AE0
{
    int _unk0x00[3];
};
struct Object_141437AE0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_00000001414388B0(void*);   // 0x00000001414388B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014143DDD0(void*, void*);   // 0x000000014143DDD0

// 0x0000000141437AE0
unsigned char sub_0000000141437AE0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    if (sub_00000001414388B0(pArg1))
    {
        void* pLocal2 = pArg1;
        *(Object_141437AE0*)pArg2 = *(Object_141437AE0*)(&((Object_141437AE0_1*)sub_000000014143DDD0(pLocal2, 0))->n20);
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}
