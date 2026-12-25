// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D8FE0;
struct Object_1436D8FE0_1;
struct Object_1436D8FE0_2;
struct Object_1436D8FE0_3;
struct Object_1436D8FE0_4;
struct Object_1436D8FE0_1
{
    int _unk0x00[5];
};
struct Object_1436D8FE0
{
    char _unk0x00[0x80];
    Object_1436D8FE0_1 a80[24];
    int n260;                           // 0x260
    int n264;                           // 0x264
    int n268;                           // 0x268
};
struct Object_1436D8FE0_2
{
    int n00;                            // 0x00
    unsigned char a04[1];
};
struct Object_1436D8FE0_3
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_1436D8FE0_4
{
    long long _unk0x00[4];
};

extern char g_0000000149AE3F2C[];   // 0x0000000149AE3F2C
extern char g_0000000149AE3F58[];   // 0x0000000149AE3F58
extern char g_0000000149AE3F6C[];   // 0x0000000149AE3F6C
extern char g_0000000149AE3F70[];   // 0x0000000149AE3F70
extern char g_0000000149AE3F88[];   // 0x0000000149AE3F88
extern char g_0000000149AE3F98[];   // 0x0000000149AE3F98
extern char g_0000000149AE3FA8[];   // 0x0000000149AE3FA8
extern char g_000000014B07C1DF[];   // 0x000000014B07C1DF
void* sub_000000014367EA70(void**);   // 0x000000014367EA70
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
extern "C" unsigned long long strlen(const char*);

// 0x00000001436D8FE0
void sub_00000001436D8FE0(void* pArg1, Object_1436D8FE0* pArg2)
{
    sub_0000000143694A40(pArg1, g_0000000149AE3F58, pArg2->n264);
    int nLocal1 = 0;
    for (; nLocal1 < pArg2->n260; ++nLocal1)
    {
        Object_1436D8FE0_2* pLocal2 = (Object_1436D8FE0_2*)(&pArg2->a80[nLocal1]);
        if (pLocal2->n00 == 1)
        {
            sub_0000000143694A40(pArg1, g_0000000149AE3F70, pLocal2->a04[0], (unsigned char)pLocal2->a04[1], (unsigned char)pLocal2->a04[2], pLocal2->a04[3]);
        }
        else
        {
            if (pLocal2->n00 == 28)
            {
                char aLocal3[128];
                sub_000000014369C770((char*)aLocal3, 128, (char const*)g_0000000149AE3F88);
                void* pLocal4 = &aLocal3[10];
                unsigned long long nLocal5 = 118;
                int nLocal6 = 0;
                for (; nLocal6 < 16; nLocal6 += 2)
                {
                    sub_000000014369C770((char*)pLocal4, nLocal5, (char const*)g_0000000149AE3F98, nLocal6 ? (void*)g_0000000149AE3F2C : (void*)g_000000014B07C1DF, (unsigned char)((Object_1436D8FE0_3*)(&pArg2->a80[nLocal1]))->a04[nLocal6], ((Object_1436D8FE0_3*)(&pArg2->a80[nLocal1]))->a04[nLocal6 + 1]);
                    unsigned long long nLocal7 = strlen((const char*)pLocal4);
                    nLocal5 -= nLocal7;
                    pLocal4 = (char*)pLocal4 + nLocal7;
                }
                sub_0000000143694A40(pArg1, g_0000000149AE3F6C, aLocal3);
            }
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < pArg2->n268; ++nLocal1)
    {
        sub_0000000143694A40(pArg1, g_0000000149AE3FA8, sub_000000014367EA70((void**)(&((Object_1436D8FE0_4*)pArg2)[nLocal1])));
    }
}
