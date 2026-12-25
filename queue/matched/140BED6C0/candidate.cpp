// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BED6C0;
struct Object_140BED6C0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_0000000140BEC3C0(void*, void*);   // 0x0000000140BEC3C0

// 0x0000000140BED6C0
void* sub_0000000140BED6C0(Object_140BED6C0* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140BED6C0*)(&pArg1->n04))
    {
        sub_0000000140BEC3C0(pArg3, pArg1);
    }
    return pArg1;
}
