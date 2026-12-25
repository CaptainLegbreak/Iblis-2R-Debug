// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14054C410;
struct Object_14054C410_1;
struct Object_14054C410
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14054C410_1
{
    void* _unk0x00[4];
};

extern char g_0000000149DCA460[];   // 0x0000000149DCA460
void sub_000000014054C6E0(unsigned char*);   // 0x000000014054C6E0
void sub_000000014055DBB0(void*, void*);   // 0x000000014055DBB0
bool sub_0000000140561270(void*);   // 0x0000000140561270
void sub_0000000140561C00(void*);   // 0x0000000140561C00

// 0x000000014054C410
void sub_000000014054C410(Object_14054C410* pArg1)
{
    sub_000000014054C6E0((unsigned char*)pArg1);
    while (!sub_0000000140561270(&pArg1->n08))
    {
        sub_0000000140561C00(&pArg1->n08);
    }
    int nLocal1 = 0;
    for (; nLocal1 < 250; ++nLocal1)
    {
        sub_000000014055DBB0((Object_14054C410_1*)g_0000000149DCA460 + nLocal1, 0);
    }
}
