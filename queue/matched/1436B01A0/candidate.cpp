// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436B01A0)(void*, void*, int);
typedef void* (*Fn_1436B01A0_1)(void*, int, void*, void*);
struct Object_143694BA0;
struct Object_1436B01A0;
struct Object_1436B01A0
{
    char _unk0x00[0x498];
    Fn_1436B01A0 p498;                      // 0x498
    void* p4A0;                             // 0x4A0
};
struct Object_143694BA0
{
    char _unk0x00[0x704];
    int n704;                               // 0x704
    char _unk0x708[0x600];
    void* pD08;                             // 0xD08
    char _unk0xD10[0x448];
    long long n1158;                        // 0x1158
    char _unk0x1160[0x10];
    long long n1170;                        // 0x1170
    char _unk0x1178[0x8];
    Fn_1436B01A0_1 p1180;                   // 0x1180
    void* p1188;                            // 0x1188
    char _unk0x1190[0xE1];
    unsigned char n1271;                    // 0x1271
};

extern char g_0000000149ADFE10[];   // 0x0000000149ADFE10
extern char g_0000000149ADFE28[];   // 0x0000000149ADFE28
extern char g_0000000149ADFE58[];   // 0x0000000149ADFE58
void sub_0000000143672BE0(void*, unsigned char);   // 0x0000000143672BE0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_0000000143699C50(void*);   // 0x0000000143699C50

// 0x00000001436B01A0
int sub_00000001436B01A0(Object_143694BA0* pArg1, Object_1436B01A0* pArg2, int nArg3)
{
    if ((nArg3 == 1 || nArg3 == 4) && pArg1->n1158 != 0)
    {
        if (pArg1->n1158 < 0)
            pArg1->n1158 = 0;
        if (pArg1->n1158 != 0 && !pArg1->n1271)
        {
            int nLocal1 = 2;
            if (pArg2->p498)
            {
                sub_0000000143672BE0(pArg1, 1);
                nLocal1 = pArg2->p498(pArg2->p4A0, (void*)pArg1->n1158, 0);
                sub_0000000143672BE0(pArg1, 0);
            }
            if (nLocal1 != 0)
            {
                long long nLocal2 = 0;
                if (nLocal1 != 2)
                {
                    sub_0000000143694BA0(pArg1, g_0000000149ADFE10);
                    return 26;
                }
                do
                {
                    long long nLocal3 = pArg1->n1158 - nLocal2 > (long long)pArg1->n704 ? pArg1->n704 : (long long)sub_0000000143699C50((void*)(pArg1->n1158 - nLocal2));
                    long long nLocal4 = (long long)pArg1->p1180(pArg1->pD08, 1, (void*)nLocal3, pArg1->p1188);
                    nLocal2 += nLocal4;
                    if (nLocal4 == 0 || (unsigned long long)nLocal4 > nLocal3)
                    {
                        sub_0000000143694BA0(pArg1, g_0000000149ADFE28, nLocal2);
                        return 26;
                    }
                } while (nLocal2 < pArg1->n1158);
            }
            if (pArg1->n1170 > 0)
            {
                pArg1->n1170 -= pArg1->n1158;
                if (pArg1->n1170 <= 0)
                {
                    sub_0000000143694BA0(pArg1, g_0000000149ADFE58);
                    return 18;
                }
            }
        }
    }
    return 0;
}
