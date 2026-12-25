// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140851580(unsigned char, UNIT*, void*, void*, int, int*, int*, void*, void*);   // 0x0000000140851580
// iblis: differs the caller passes 9 arguments
bool SKILLDESC_AttackRatingForEachWeapon(unsigned char, void*, void*, void*, int, void*, void*, void*, void*);   // 0x0000000140852080
bool sub_00000001409FF520(void*);   // 0x00000001409FF520

// 0x0000000140852120
void sub_0000000140852120(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (sub_00000001409FF520(pArg2))
    {
        SKILLDESC_AttackRatingForEachWeapon(nArg1, pArg2, pArg3, pArg4, nArg5, pArg6, pArg7, pArg8, pArg9);
        return;
    }
    sub_0000000140851580(nArg1, (UNIT*)pArg2, pArg3, pArg4, nArg5, (int*)pArg6, (int*)pArg7, pArg8, pArg9);
}
