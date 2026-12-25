// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140398240;
struct Object_14102CDF0;
struct Object_14102CDF0
{
    char n00;                           // 0x00
    char n01;                           // 0x01
};

void sub_0000000140398240(Object_140398240*, unsigned char);   // 0x0000000140398240
bool sub_00000001404CC430(unsigned int);   // 0x00000001404CC430
int sub_00000001404CC470(int);   // 0x00000001404CC470
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
bool sub_0000000140C61120(int);   // 0x0000000140C61120
void sub_000000014103BDD0(void*);   // 0x000000014103BDD0
extern "C" unsigned long long strlen(const char*);

// 0x000000014102CDF0
void sub_000000014102CDF0(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    while ((char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal1) + -1)) == 32 || (char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal1) + -1)) == 41)
    {
        --nLocal1;
    }
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_0000000140398240((Object_140398240*)pArg2, (unsigned char)sub_00000001404CC470(((Object_14102CDF0*)((char*)pArg1 + nLocal2))->n00));
        if (!sub_0000000140C61120(((Object_14102CDF0*)((char*)pArg1 + nLocal2))->n00))
        {
            sub_000000014103BDD0(pArg2);
            if (((Object_14102CDF0*)((char*)pArg1 + nLocal2))->n00 != 39)
            {
                sub_0000000140398240((Object_140398240*)pArg2, 95);
            }
        }
        else
        {
            if (nLocal2 + 1 < nLocal1 && (sub_00000001404CC430(((Object_14102CDF0*)((char*)pArg1 + nLocal2))->n01) || (!bcIsDigit(((Object_14102CDF0*)((char*)pArg1 + nLocal2))->n00) && bcIsDigit(((Object_14102CDF0*)((char*)pArg1 + nLocal2))->n01))))
            {
                sub_0000000140398240((Object_140398240*)pArg2, 95);
            }
        }
    }
}
