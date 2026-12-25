// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void SKILLDESC_AttackRatingCallback(unsigned char, void*, void*, void*, void*, void*, int, void*, void*, void*);   // 0x0000000140851520
bool sub_0000000140851D60(unsigned char, UNIT*, int*, int*, void*, int*, int*, void*, void*, void(*)(bool,void*,void*,void*,void*,int,int,void*,int,void*), int, int);   // 0x0000000140851D60

// 0x0000000140852080
bool SKILLDESC_AttackRatingForEachWeapon(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    return sub_0000000140851D60(nArg1, (UNIT*)pArg2, (int*)pArg6, (int*)pArg7, 0, (int*)pArg8, (int*)pArg9, 0, pArg3, (void(*)(bool,void*,void*,void*,void*,int,int,void*,int,void*))SKILLDESC_AttackRatingCallback, 0, nArg5);
}
