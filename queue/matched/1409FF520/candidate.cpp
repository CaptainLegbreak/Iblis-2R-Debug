// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001409D3240(void*);   // 0x00000001409D3240
int sub_00000001409FF3C0(UNIT*);   // 0x00000001409FF3C0

// 0x00000001409FF520
bool sub_00000001409FF520(void* pArg1)
{
    return sub_00000001409FF3C0((UNIT*)pArg1) && !sub_00000001409D3240(pArg1);
}
