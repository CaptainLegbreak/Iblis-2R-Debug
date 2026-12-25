// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14396F9F0;
struct Object_14396F9F0_1;
struct Object_14396F9F0_2;
struct Object_14396F9F0_3;
struct Object_14396F9F0_4;
struct Object_14396F9F0
{
    void* p00;                          // 0x00
};
struct Object_14396F9F0_1
{
    void* p00;                          // 0x00
};
struct Object_14396F9F0_2
{
    void* p00;                          // 0x00
};
struct Object_14396F9F0_3
{
    void* p00;                          // 0x00
};
struct Object_14396F9F0_4
{
    void* p00;                          // 0x00
};

void sub_00000001439699B0(void*, void*, void*, void*, void*, void*);   // 0x00000001439699B0
void sub_0000000143969DC0(void*, void*, void*, void*, void*, void*);   // 0x0000000143969DC0
void sub_000000014396A1D0(void*, void*, void*, void*, void*, void*);   // 0x000000014396A1D0
void sub_000000014396A5E0(void*, void*, void*, void*, void*, void*);   // 0x000000014396A5E0
bool sub_000000014396F610(void*);   // 0x000000014396F610
void sub_0000000143970250(short**, short**, short**, short**, short**, unsigned long long*);   // 0x0000000143970250

// 0x000000014396F9F0
void sub_000000014396F9F0(Object_14396F9F0* pArg1, Object_14396F9F0_1* pArg2, Object_14396F9F0_2* pArg3, Object_14396F9F0_3* pArg4, Object_14396F9F0_4* pArg5, void* pArg6, void* pArg7)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014396F610(pArg1->p00));
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014396F610(pArg2->p00));
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014396F610(pArg3->p00));
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014396F610(pArg4->p00));
    unsigned char nLocal2 = (unsigned char)sub_000000014396F610(pArg5->p00);
    if (!nLocal1 && !nLocal2)
    {
        sub_000000014396A5E0(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6);
    }
    else
    {
        if (!nLocal1 && nLocal2)
        {
            sub_000000014396A1D0(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6);
        }
        else
        {
            if (nLocal1 && !nLocal2)
            {
                sub_0000000143969DC0(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6);
            }
            else
            {
                if (nLocal1 && nLocal2)
                {
                    sub_00000001439699B0(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6);
                }
            }
        }
    }
    sub_0000000143970250((short**)pArg1, (short**)pArg2, (short**)pArg3, (short**)pArg4, (short**)pArg5, (unsigned long long*)pArg7);
}
