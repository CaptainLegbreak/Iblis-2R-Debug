// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EA7800;
struct Object_143EA7800_1;
struct Object_143EA7800_2;
struct Object_143EA7800_3;
struct Object_143EA7800
{
    int n00;                            // 0x00
};
struct Object_143EA7800_1
{
    int n00;                            // 0x00
};
struct Object_143EA7800_2
{
    int n00;                            // 0x00
};
struct Object_143EA7800_3
{
    int n00;                            // 0x00
};

extern int g_000000014B82C044;   // 0x000000014B82C044
extern char g_000000014B82C050[];   // 0x000000014B82C050
extern int g_000000014B82C054;   // 0x000000014B82C054
extern int g_000000014B82C098;   // 0x000000014B82C098
extern int g_000000014B82C09C;   // 0x000000014B82C09C

// 0x0000000143EA7800
void sub_0000000143EA7800(Object_143EA7800* pArg1, Object_143EA7800_2* pArg2, Object_143EA7800_1* pArg3, Object_143EA7800_3* pArg4)
{
    pArg1->n00 = g_000000014B82C044;
    pArg3->n00 = g_000000014B82C09C;
    pArg2->n00 = g_000000014B82C098;
    if (*(int*)g_000000014B82C050)
    {
        pArg4->n00 = (unsigned int)(g_000000014B82C054 * 100) / (unsigned int)(*(int*)g_000000014B82C050);
        return;
    }
    pArg4->n00 = -1;
}
