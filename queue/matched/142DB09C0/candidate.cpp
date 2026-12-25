// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001402B0650_Block;
struct Object_142DB09C0;
struct Object_142DB09C0
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
bool sub_0000000142DAC3D0(void*, void*);   // 0x0000000142DAC3D0
int sub_0000000142E2DB10(void*);   // 0x0000000142E2DB10
void* sub_0000000142E2E540(void*);   // 0x0000000142E2E540

// 0x0000000142DB09C0
void* sub_0000000142DB09C0(void* pArg1, Object_142DB09C0* pArg2, void* pArg3)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < (unsigned int)sub_0000000142E2DB10(pArg1); ++nLocal1)
    {
        void* pLocal2 = (void**)sub_0000000142E2E540(pArg1) + nLocal1;
        if (sub_0000000142DAC3D0(pLocal2, pArg3))
        {
            sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
            return pArg2;
        }
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
