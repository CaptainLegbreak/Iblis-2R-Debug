// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001402B0650_Block;
struct Object_142E156B0;
struct Object_142E156B0_1;
struct Object_142E156B0
{
    long long _unk0x00[13];
};
struct Object_142E156B0_1
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
void* sub_0000000142DAE530(void*);   // 0x0000000142DAE530
int sub_0000000142E2D9B0(void*);   // 0x0000000142E2D9B0
void* sub_0000000142E2E300(void*);   // 0x0000000142E2E300
bool sub_0000000142E3B500(void*, int);   // 0x0000000142E3B500
int sub_0000000142E57F00(void*);   // 0x0000000142E57F00
void sub_0000000142E5F870(void*, int);   // 0x0000000142E5F870

// 0x0000000142E156B0
void* sub_0000000142E156B0(void* pArg1, Object_142E156B0_1* pArg2)
{
    unsigned int nLocal1 = sub_0000000142E2D9B0(pArg1);
    if (nLocal1 < (unsigned int)sub_0000000142E57F00(pArg1))
    {
L_2E156DC:;
        sub_0000000142E5F870(pArg1, nLocal1 + 1);
        sub_0000000142DAE530((Object_142E156B0*)sub_0000000142E2E300(pArg1) + nLocal1);
        sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
        return pArg2;
    }
    if (sub_0000000142E3B500(pArg1, nLocal1 + 1))
    {
        goto L_2E156DC;
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
