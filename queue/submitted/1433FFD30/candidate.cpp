// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143400200;
struct Object_14342BCA0;
struct Object_1433FFD30;
struct Object_1433FFD30
{
    int n00;                            // 0x00
};

extern Object_143400200* g_000000014B079958;   // 0x000000014B079958
extern char g_000000014B079968[];   // 0x000000014B079968
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void sub_0000000143400300(void*);   // 0x0000000143400300
void sub_0000000143403590(Object_14342BCA0*, void(*)(void*), int*);   // 0x0000000143403590

// 0x00000001433FFD30
void* sub_00000001433FFD30(Object_1433FFD30* pArg1)
{
    if (sub_00000001433FEE70(pArg1->n00))
    {
        return 0;
    }
    sub_0000000143403590((Object_14342BCA0*)g_000000014B079968, (void(*)(void*))sub_0000000143400300, (int*)pArg1);
    return g_000000014B079958;
}
