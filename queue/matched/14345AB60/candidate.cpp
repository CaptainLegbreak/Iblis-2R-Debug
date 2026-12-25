// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BCA0;
struct Object_14345AB60;
struct Object_14345AB60
{
    int n00;                            // 0x00
};

extern char g_00000001481EC7DB[];   // 0x00000001481EC7DB
extern char g_000000014B079BA8[];   // 0x000000014B079BA8
extern void* g_000000014B079BC0;   // 0x000000014B079BC0
void sub_0000000143403590(Object_14342BCA0*, void(*)(void*), int*);   // 0x0000000143403590
void* sub_0000000143425350(void*);   // 0x0000000143425350
void sub_000000014345B750(int*);   // 0x000000014345B750
char sub_000000014345BD50(int);   // 0x000000014345BD50

// 0x000000014345AB60
void* sub_000000014345AB60(Object_14345AB60* pArg1)
{
    sub_0000000143403590((Object_14342BCA0*)g_000000014B079BA8, (void(*)(void*))sub_000000014345B750, (int*)pArg1);
    return sub_000000014345BD50(pArg1->n00) ? sub_0000000143425350(g_000000014B079BC0) : g_00000001481EC7DB;
}
