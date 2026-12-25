// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001402B0650_Block;
struct Object_142E15780;
struct Object_142E15780
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
void* sub_0000000142DAE7F0(void*);   // 0x0000000142DAE7F0
int sub_0000000142E2DA70(void*);   // 0x0000000142E2DA70
void* sub_0000000142E2E460(void*);   // 0x0000000142E2E460
bool sub_0000000142E3B960(void*, int);   // 0x0000000142E3B960
int sub_0000000142E57FA0(void*);   // 0x0000000142E57FA0
void sub_0000000142E5F910(void*, int);   // 0x0000000142E5F910

// 0x0000000142E15780
void* sub_0000000142E15780(void* pArg1, Object_142E15780* pArg2)
{
    unsigned int nLocal1 = sub_0000000142E2DA70(pArg1);
    if (nLocal1 < (unsigned int)sub_0000000142E57FA0(pArg1))
    {
L_2E157AC:;
        sub_0000000142E5F910(pArg1, nLocal1 + 1);
        sub_0000000142DAE7F0((void**)sub_0000000142E2E460(pArg1) + nLocal1);
        sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
        return pArg2;
    }
    if (sub_0000000142E3B960(pArg1, nLocal1 + 1))
    {
        goto L_2E157AC;
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
