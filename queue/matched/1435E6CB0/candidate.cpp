// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435472B0;

void* IntSettings(void*, long long);   // 0x0000000143541EC0
void sub_00000001437C6440(Object_1435472B0*, unsigned int, void*, int);   // 0x00000001437C6440

// 0x00000001435E6CB0
void* sub_00000001435E6CB0(void* pArg1, long long nArg2, void* pArg3, int nArg4)
{
    IntSettings(pArg1, nArg2);
    sub_00000001437C6440((Object_1435472B0*)pArg1, 0, pArg3, nArg4);
    return pArg1;
}
