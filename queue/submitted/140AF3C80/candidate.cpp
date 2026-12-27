// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct Object_140AF3C80;
struct Object_140AF3C80
{
    char _unk0x00[0x10C];
    unsigned char n10C;                 // 0x10C
};


// 0x0000000140AF3C80
bool sub_0000000140AF3C80(unsigned char nArg1, int nArg2)
{
    Object_140AF3C80* pLocal1 = (Object_140AF3C80*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg2));
    if (!pLocal1)
    {
        return false;
    }
    return *(bool*)&pLocal1->n10C;
}
