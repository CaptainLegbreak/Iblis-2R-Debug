// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7C2F0;
struct Object_140B7C2F0
{
    char _unk0x00[0xA8CC];
    unsigned short nA8CC;               // 0xA8CC
    unsigned short nA8CE;               // 0xA8CE
    unsigned short nA8D0;               // 0xA8D0
    unsigned short nA8D2;               // 0xA8D2
};


// 0x0000000140B7C2F0
int sub_0000000140B7C2F0(Object_140B7C2F0* pArg1, int nArg2)
{
    if (*(unsigned short*)&nArg2 < pArg1->nA8CC || *(unsigned short*)&nArg2 > pArg1->nA8D0 || *(unsigned short*)((char*)&nArg2 + 2) < pArg1->nA8CE || *(unsigned short*)((char*)&nArg2 + 2) > pArg1->nA8D2)
    {
        return 0;
    }
    return 1;
}
