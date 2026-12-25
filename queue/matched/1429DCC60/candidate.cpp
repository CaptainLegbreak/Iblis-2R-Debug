// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DCC60;
struct Object_1429DCC60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x14];
    int n24;                            // 0x24
};

unsigned short sub_00000001429DE060(void*);   // 0x00000001429DE060

// 0x00000001429DCC60
float sub_00000001429DCC60(Object_1429DCC60* pArg1, float fArg2)
{
    int nLocal1 = (short)sub_00000001429DE060((char*)pArg1->p08 + pArg1->n24 + 4) - (short)sub_00000001429DE060((char*)pArg1->p08 + pArg1->n24 + 6);
    return fArg2 / (float)nLocal1;
}
