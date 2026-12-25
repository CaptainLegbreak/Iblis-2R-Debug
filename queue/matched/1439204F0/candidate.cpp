// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140888430;
struct Object_14088A570;
struct Object_1439204F0;
struct Object_1439204F0
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140888430(Object_140888430*, void*);   // 0x0000000140888430
void* sub_00000001408895E0(void*);   // 0x00000001408895E0
void* sub_000000014088A570(Object_14088A570*, void*, unsigned long long);   // 0x000000014088A570
void* _Clamp_suffix_size_14385B110(void*, void*, void*);   // 0x000000014385B110
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001439204F0
void* sub_00000001439204F0(void* pArg1, Object_1439204F0* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140888430((Object_140888430*)(&pArg2->n00), pArg3);
    pArg4 = _Clamp_suffix_size_14385B110(&pArg2->n00, pArg3, pArg4);
    return sub_000000014088A570((Object_14088A570*)pArg1, (void*)((long long)sub_00000001408895E0(&pArg2->n00) + (long long)pArg3), (unsigned long long)pArg4);
}
