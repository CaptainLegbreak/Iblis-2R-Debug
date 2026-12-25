// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CFF80;
struct Object_1443CFF80
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};


// 0x00000001443CFF80
void sub_00000001443CFF80(void* pArg1, Object_1443CFF80* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        if (!(char)((unsigned char*)pArg1)[nLocal1] && (short)((unsigned short*)pArg2)[0])
        {
            ++((unsigned char*)pArg1)[nLocal1];
        }
        pArg2 = (Object_1443CFF80*)(&pArg2->n20);
    }
}
