// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590E30;
struct Object_1437216F0;
struct Object_1437216F0
{
    void* p00;                          // 0x00
};

extern char g_0000000148171458[];   // 0x0000000148171458
void* sub_0000000140590E30(Object_140590E30*, void*, int);   // 0x0000000140590E30

// 0x00000001437216F0
void* sub_00000001437216F0(Object_1437216F0* pArg1)
{
    sub_0000000140590E30((Object_140590E30*)pArg1, (void*)"bad allocation", 1);
    pArg1->p00 = g_0000000148171458;
    return pArg1;
}
