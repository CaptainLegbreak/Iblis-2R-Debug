// iblis: std:c++17
struct Values_142EEA940 { unsigned int& operator[](long long i);   // 0x0000000140DFF350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Object_142EEA940 { char _unk0x00[0xC0]; unsigned char nC0; char _unk0xC1[0x7F]; Values_142EEA940 n140; };
extern int g_000000014B0231AC;   // 0x000000014B0231AC
bool sub_0000000142ED9650(void*, void*);   // 0x0000000142ED9650
// 0x0000000142EEA940
bool sub_0000000142EEA940(void* pArg1, Object_142EEA940* pArg2, Object_142EEA940* pArg3)
{
    if (g_000000014B0231AC == -1)
    {
        return sub_0000000142ED9650(&pArg2->nC0, &pArg3->nC0);
    }
    else
    {
        return pArg2->n140[g_000000014B0231AC] > pArg3->n140[g_000000014B0231AC];
    }
}
