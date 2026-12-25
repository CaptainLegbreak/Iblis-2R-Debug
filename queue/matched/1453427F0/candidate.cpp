// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453427F0;
struct Object_1453427F0
{
    int n00;                            // 0x00
};

extern int g_00000001493D6778;   // 0x00000001493D6778
extern unsigned short* g_00000001493EE930;   // 0x00000001493EE930
void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860
void sub_00000001453428D0(void*, int, int, int);   // 0x00000001453428D0

// 0x00000001453427F0
void sub_00000001453427F0(void* pArg1, Object_1453427F0* pArg2)
{
    if (pArg2->n00 > 0)
    {
        return;
    }
    if (g_00000001493D6778 > 0)
    {
        sub_0000000143435860(&g_00000001493EE930, 0, (void*)sub_00000001453428D0, pArg1);
    }
}
