// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001402B0650_Block;
struct Object_142DB0A80;
struct Object_142DB0A80_1;
struct Object_142DB0A80
{
    long long _unk0x00[2];
};
struct Object_142DB0A80_1
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
int sub_0000000141CBF380(void*);   // 0x0000000141CBF380
void* sub_0000000141CBF600(void*);   // 0x0000000141CBF600
bool sub_0000000142DE53E0(void*, void*);   // 0x0000000142DE53E0

// 0x0000000142DB0A80
void* sub_0000000142DB0A80(void* pArg1, Object_142DB0A80_1* pArg2, void* pArg3)
{
    unsigned int nLocal1 = sub_0000000141CBF380(pArg1);
    unsigned int nLocal2;
    while ((nLocal2 = nLocal1, --nLocal1, nLocal2))
    {
        void* pLocal3 = (Object_142DB0A80*)sub_0000000141CBF600(pArg1) + nLocal1;
        if (sub_0000000142DE53E0(pLocal3, pArg3))
        {
            sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
            return pArg2;
        }
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
