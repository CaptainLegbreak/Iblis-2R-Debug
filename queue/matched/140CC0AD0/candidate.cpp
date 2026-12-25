// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC0AD0;
struct Object_140CC0AD0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140CC4280(void*);   // 0x0000000140CC4280

// 0x0000000140CC0AD0
bool sub_0000000140CC0AD0(void* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    Object_140CC0AD0* pLocal1 = (Object_140CC0AD0*)pArg1;
    return sub_0000000140CC4280(&pLocal1->n20) > (void*)0 && !pLocal1->n1C;
}
