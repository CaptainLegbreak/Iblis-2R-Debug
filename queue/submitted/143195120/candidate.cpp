// The code of 0x0000000142E156B0 with other addresses and constants; the names are placeholders.
struct sub_00000001402B0650_Block;
struct Object_143195120;
struct Object_143195120_1;
struct Object_143195120
{
    long long _unk0x00[3];
};
struct Object_143195120_1
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
void* sub_000000014318F190(void*);   // 0x000000014318F190
int sub_0000000143195660(void*);   // 0x0000000143195660
void* sub_00000001431956A0(void*);   // 0x00000001431956A0
bool sub_0000000143195740(void*, int);   // 0x0000000143195740
int sub_0000000143195900(void*);   // 0x0000000143195900
void sub_0000000143195F20(void*, int);   // 0x0000000143195F20

// 0x0000000143195120
void* sub_0000000143195120(void* pArg1, Object_143195120_1* pArg2)
{
    unsigned int nLocal1 = sub_0000000143195660(pArg1);
    if (nLocal1 < (unsigned int)sub_0000000143195900(pArg1))
    {
L_2E156DC:;
        sub_0000000143195F20(pArg1, nLocal1 + 1);
        sub_000000014318F190((Object_143195120*)sub_00000001431956A0(pArg1) + nLocal1);
        sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
        return pArg2;
    }
    if (sub_0000000143195740(pArg1, nLocal1 + 1))
    {
        goto L_2E156DC;
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
