// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088A570;

long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void* sub_000000014088A570(Object_14088A570*, void*, unsigned long long);   // 0x000000014088A570

// 0x000000014504AAC0
void* sub_000000014504AAC0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg2 != pArg3)
    {
        return sub_000000014088A570((Object_14088A570*)pArg1, pArg2, (unsigned long long)sub_0000000140883D30((unsigned long long)((char*)pArg3 - (char*)pArg2)));
    }
}
