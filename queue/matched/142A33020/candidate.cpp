// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142A33020;
struct Object_142A33020_1;
struct Object_142A33020_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
};
struct Object_142A33020
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x30];
    Object_142A33020_1 a58[1];
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A33020
void sub_0000000142A33020(Object_142A33020* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n24; ++nLocal1)
    {
        void* pLocal2 = (void*)TIME_GetNanoseconds();
        void* pLocal3 = sub_000000014037A6E0(pLocal2, pArg1->a58[nLocal1].p00);
        ((void (*)(void*, int, int))pArg2)((void*)"NetThread %d - last serviced (%d) ms ago.", nLocal1, (int)(long long)sub_0000000140396220(pLocal3));
    }
}
