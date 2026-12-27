// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct UNIT
{
    int eType;                          // 0x00
};

bool sub_00000001404A13E0(void*);   // 0x00000001404A13E0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140611590(void*);   // 0x0000000140611590
bool sub_000000014061C280(void*);   // 0x000000014061C280

// 0x000000014049B330
bool sub_000000014049B330(UNIT* pArg1)
{
    switch (pArg1->eType)
    {
    case 0:
        return sub_00000001404A13E0(pArg1);
    case 1:
        return sub_0000000140611590(pArg1);
    case 3:
        return sub_000000014061C280(pArg1);
    default:
        return false;
    }
}
