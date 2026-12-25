// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D1E70;
struct Object_1429D1E70
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_00000001429F0970(void*, unsigned short);   // 0x00000001429F0970

// 0x00000001429D1E70
void sub_00000001429D1E70(void* pArg1, Object_1429D1E70* pArg2)
{
    for (; ((unsigned short*)pArg2)[0]; pArg2 = (Object_1429D1E70*)(&pArg2->n04))
    {
        unsigned short nLocal1 = ((unsigned short*)pArg2)[0];
        for (; nLocal1 <= ((unsigned short*)pArg2)[1]; ++nLocal1)
        {
            sub_00000001429F0970(pArg1, nLocal1);
        }
    }
}
