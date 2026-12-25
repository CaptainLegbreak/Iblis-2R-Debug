// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149955C40;   // 0x0000000149955C40
extern int g_0000000149D5B96C;   // 0x0000000149D5B96C
extern int g_0000000149D5B970;   // 0x0000000149D5B970
extern int g_0000000149D5B974;   // 0x0000000149D5B974
void sub_0000000140497E50(void*, void*);   // 0x0000000140497E50
void* sub_0000000140498310(void*);   // 0x0000000140498310
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140491740
void sub_0000000140491740(int nArg1)
{
    if (!g_0000000149D5B974)
    {
        g_0000000149D5B974 = 1;
        g_0000000149D5B96C = 1;
        g_0000000149D5B970 = 0;
        g_0000000149955C40 = nArg1;
        void* pLocal1 = sub_0000000140498310(sub_0000000140A2E750());
        int nLocal2 = g_0000000149D5B96C;
        sub_0000000140497E50(pLocal1, &nLocal2);
    }
}
