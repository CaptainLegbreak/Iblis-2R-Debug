// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088A570;

void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void* sub_000000014088A570(Object_14088A570*, void*, unsigned long long);   // 0x000000014088A570
void* sub_00000001419ACEB0(void*);   // 0x00000001419ACEB0

// 0x00000001419B0380
void* sub_00000001419B0380(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140883BE0(&pArg2, &pArg3);
    void* pLocal1 = sub_00000001419ACEB0(&pArg2);
    void* pLocal2 = sub_00000001419ACEB0(&pArg3);
    return sub_000000014088A570((Object_14088A570*)pArg1, pLocal1, (unsigned long long)sub_0000000140883D30((unsigned long long)((char*)pLocal2 - (char*)pLocal1)));
}
