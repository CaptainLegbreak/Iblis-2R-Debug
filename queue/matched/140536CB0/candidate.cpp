// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140539230;
struct Object_140536CB0;
struct Object_140536CB0
{
    void* p00;                          // 0x00
};

extern void* g_0000000149DC7280;   // 0x0000000149DC7280
extern unsigned char g_0000000149DC728C;   // 0x0000000149DC728C
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140348A60(void*);   // 0x0000000140348A60
void* sub_0000000140536F60(void*);   // 0x0000000140536F60
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void sub_00000001436F09A0(void*);   // 0x00000001436F09A0

// 0x0000000140536CB0
void sub_0000000140536CB0(void* pArg1)
{
    if (sub_0000000140336790() && g_0000000149DC728C)
    {
        void* pLocal1 = sub_0000000140536F60(&pArg1);
        pArg1 = pLocal1;
    }
    g_0000000149DC7280 = pArg1;
    void* pLocal2 = sub_0000000140348A60(g_0000000149DC7280);
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    sub_00000001436F09A0(((Object_140536CB0*)sub_0000000140539230((Object_140539230*)pLocal3, *(int*)((char*)&pLocal2 + 0), *(int*)((char*)&pLocal2 + 4)))->p00);
}
