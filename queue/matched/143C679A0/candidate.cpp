// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C679A0;
struct Object_143C679A0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3];
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
};


// 0x0000000143C679A0
int sub_0000000143C679A0(Object_143C679A0* pArg1)
{
    int nLocal1 = (pArg1->nE8 - pArg1->nE4) / 2;
    return pArg1->nE0 ? nLocal1 : 99;
}
