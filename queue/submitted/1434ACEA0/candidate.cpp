// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1434ACEA0;
struct Object_1434ACEA0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00

// 0x00000001434ACEA0
void* sub_00000001434ACEA0(Object_1434ACEA0* pArg1, void* pArg2)
{
    if (!(char)sub_0000000140C614D0((Object_140C614D0*)(&pArg1->nD0)))
    {
        sub_00000001433DDA00(pArg2, &pArg1->nD0);
    }
    return pArg2;
}
