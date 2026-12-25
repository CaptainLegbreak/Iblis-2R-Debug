// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418F3F80;
struct Object_1418EED00;
struct Object_1418EED00_1;
struct Object_1418EED00_2;
struct Object_1418EED00
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    int n38;                            // 0x38
};
struct Object_1418EED00_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
};
struct Object_1418EED00_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_00000001418F3F80(Object_1418F3F80*);   // 0x00000001418F3F80

// 0x00000001418EED00
int sub_00000001418EED00(Object_1418EED00* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n38; ++nLocal1)
    {
        if (((Object_1418EED00_1*)pArg1->p28)[nLocal1].n01 == nArg2)
        {
            Object_1418EED00_2* pLocal2 = (Object_1418EED00_2*)sub_00000001418F3F80((Object_1418F3F80*)((int*)pArg1->p28 + nLocal1));
            if (pLocal2->n01 == nArg3)
            {
                return nLocal1 & 0xFFFE;
            }
        }
    }
    return -1;
}
