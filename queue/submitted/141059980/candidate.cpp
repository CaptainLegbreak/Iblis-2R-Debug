// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141059980;
struct Object_141059980
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_00000001410687F0(void*, void*);   // 0x00000001410687F0

// 0x0000000141059980
void* sub_0000000141059980(Object_141059980* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_141059980*)(&pArg1->n10))
    {
        sub_00000001410687F0(pArg1, pArg3);
    }
    return pArg1;
}
