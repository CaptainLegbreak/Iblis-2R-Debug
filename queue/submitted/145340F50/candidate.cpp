// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000145342860[];   // 0x0000000145342860
extern unsigned short* g_00000001493E09E0;   // 0x00000001493E09E0
void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860
void sub_0000000145342880(void*, int, int, int);   // 0x0000000145342880

// 0x0000000145340F50
void sub_0000000145340F50(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    sub_0000000143435860(&g_00000001493E09E0, g_0000000145342860, (void*)sub_0000000145342880, &pLocal1);
}
