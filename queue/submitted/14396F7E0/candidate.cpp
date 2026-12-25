// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14396F7E0;
struct Object_14396F7E0_1;
struct Object_14396F7E0_2;
struct Object_14396F7E0_3;
struct Object_14396F7E0
{
    void* p00;                          // 0x00
};
struct Object_14396F7E0_1
{
    void* p00;                          // 0x00
};
struct Object_14396F7E0_2
{
    void* p00;                          // 0x00
};
struct Object_14396F7E0_3
{
    void* p00;                          // 0x00
};

void sub_000000014396A9F0(void*, void*, void*, void*, void*);   // 0x000000014396A9F0
void sub_000000014396B0B0(void*, void*, void*, void*, void*);   // 0x000000014396B0B0
void sub_000000014396B770(void*, void*, void*, void*, void*);   // 0x000000014396B770
void sub_000000014396BE30(void*, void*, void*, void*, void*);   // 0x000000014396BE30
bool sub_000000014396F610(void*);   // 0x000000014396F610
void sub_00000001439703F0(short**, short**, short**, short**, unsigned long long*);   // 0x00000001439703F0

// 0x000000014396F7E0
void sub_000000014396F7E0(Object_14396F7E0* pArg1, Object_14396F7E0_1* pArg2, Object_14396F7E0_2* pArg3, Object_14396F7E0_3* pArg4, void* pArg5, void* pArg6)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014396F610(pArg1->p00));
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014396F610(pArg2->p00));
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014396F610(pArg3->p00));
    unsigned char nLocal2 = (unsigned char)sub_000000014396F610(pArg4->p00);
    if (!nLocal1 && !nLocal2)
    {
        sub_000000014396BE30(pArg1, pArg2, pArg3, pArg4, pArg5);
    }
    else
    {
        if (!nLocal1 && nLocal2)
        {
            sub_000000014396B770(pArg1, pArg2, pArg3, pArg4, pArg5);
        }
        else
        {
            if (nLocal1 && !nLocal2)
            {
                sub_000000014396B0B0(pArg1, pArg2, pArg3, pArg4, pArg5);
            }
            else
            {
                if (nLocal1 && nLocal2)
                {
                    sub_000000014396A9F0(pArg1, pArg2, pArg3, pArg4, pArg5);
                }
            }
        }
    }
    sub_00000001439703F0((short**)pArg1, (short**)pArg2, (short**)pArg3, (short**)pArg4, (unsigned long long*)pArg6);
}
