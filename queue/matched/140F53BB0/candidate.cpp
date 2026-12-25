// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F51B50_Arg1;
struct Object_140F53BB0;
struct Object_140F53BB0_1;
struct Object_140F53BB0_2;
struct Object_140F51B50_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F53BB0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F53BB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140F53BB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
extern char g_000000014A890FF0[];   // 0x000000014A890FF0
extern char g_000000014A891018[];   // 0x000000014A891018
extern char g_000000014A891050[];   // 0x000000014A891050
extern char g_000000014A89B8E0[];   // 0x000000014A89B8E0
void* sub_0000000140F51B50(Object_140F51B50_Arg1);   // 0x0000000140F51B50
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F54C00(void*, unsigned char);   // 0x0000000140F54C00
void sub_0000000140F57130(void*, void*);   // 0x0000000140F57130
void* sub_0000000140F572A0(void*, void*);   // 0x0000000140F572A0
void sub_0000000140F574B0(void*, void*);   // 0x0000000140F574B0
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* sub_0000000140F6C500(void*);   // 0x0000000140F6C500

// 0x0000000140F53BB0
void sub_0000000140F53BB0(int nArg1)
{
    int nLocal1 = g_000000014A890FD4 == 1 ? 0 : 1;
    if (nArg1 >= 0 && (unsigned long long)(long long)nArg1 < (unsigned long long)sub_0000000140F6A800(nLocal1))
    {
        void* pLocal2 = nLocal1 == 1 ? g_000000014A891018 : g_000000014A890FF0;
        void* pLocal3 = pLocal2;
        sub_0000000140F57130(pLocal3, &nArg1);
        Object_140F53BB0 tLocal4;
        tLocal4.n00 = nLocal1;
        tLocal4.p08 = (void*)(long long)nArg1;
        sub_0000000140F574B0(g_000000014A891050, &tLocal4);
        sub_0000000140F572A0(g_000000014A89B8E0, &((Object_140F53BB0_1*)sub_0000000140F51B50(*(Object_140F51B50_Arg1*)sub_0000000140F6C500(g_000000014A891050)))->n10);
        Object_140F53BB0_2* pLocal5 = (Object_140F53BB0_2*)sub_0000000140F51B50(*(Object_140F51B50_Arg1*)sub_0000000140F6C500(g_000000014A891050));
        if (pLocal5)
        {
            bool bLocal6 = nLocal1 == 0;
            sub_0000000140F54C00(pLocal5->p08, bLocal6);
        }
    }
}
