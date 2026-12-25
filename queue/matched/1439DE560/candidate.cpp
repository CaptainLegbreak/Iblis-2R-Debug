// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DC770_1;
struct Object_1439DC820;
struct Object_1439DE560;
struct Object_1439DE560_1;
struct Object_1439DE560_1
{
    void* _unk0x00[5];
};
struct Object_1439DE560
{
    void* _unk0x00[4];
};
struct Object_1439DC820
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x48];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

extern void* g_000000014B0E8DF8;   // 0x000000014B0E8DF8
void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_000000014033C580();   // 0x000000014033C580
void* sub_0000000142A11230(void*, void*);   // 0x0000000142A11230
void sub_0000000142A12C20(void*);   // 0x0000000142A12C20
void sub_00000001439DC770(Object_1439DC770_1*, void*);   // 0x00000001439DC770
void sub_00000001439DC820(Object_1439DC820*);   // 0x00000001439DC820
int sub_00000001439DD220(void*, void*, void*);   // 0x00000001439DD220
bool sub_00000001439DDAD0(void*);   // 0x00000001439DDAD0
bool sub_00000001439DDBF0(void*, void*, void*);   // 0x00000001439DDBF0
bool sub_00000001439DE2D0(void*);   // 0x00000001439DE2D0
void* sub_00000001439E0580();   // 0x00000001439E0580
void* sub_00000001439E2460(void*, void*);   // 0x00000001439E2460
bool sub_00000001439E88A0(void*);   // 0x00000001439E88A0

// 0x00000001439DE560
void sub_00000001439DE560(Object_1439DC820* pArg1)
{
    Object_1439DE560 tLocal1;
    sub_00000001439E2460(&tLocal1, sub_00000001439E0580());
    if (g_000000014B0E8DF8)
    {
        long long nLocal2 = (long long)sub_000000014033C580();
        for (;;)
        {
            int nLocal3 = sub_00000001439DD220(pArg1, &tLocal1, &nLocal2);
            if (nLocal3 == 1)
                return;
            else if (nLocal3 == 2 && pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0(pArg1))
                return;
            if (nLocal2 < 0)
            {
                if (pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0(pArg1))
                    return;
                break;
            }
            sub_00000001439DC820(pArg1);
            if (sub_00000001439E88A0(pArg1->p38))
            {
                while (sub_00000001439E88A0(pArg1->p38))
                {
                    if (!sub_00000001439DE2D0(pArg1))
                        return;
                }
                if (pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0(pArg1))
                    return;
            }
            else
            {
                if (pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0(pArg1))
                    return;
                int nLocal4 = 10;
                void* pLocal5;
                sub_0000000142A12C20(sub_0000000142A11230(&pLocal5, &nLocal4));
            }
        }
    }
    Object_1439DE560_1 tLocal6;
    sub_0000000140338050(&tLocal6, 36);
    if (!sub_00000001439DDBF0(pArg1, &tLocal6, (void*)1))
        return;
    for (;;)
    {
        sub_00000001439DC770((Object_1439DC770_1*)pArg1, &tLocal1);
        if (sub_00000001439E88A0(pArg1->p38))
        {
            while (sub_00000001439E88A0(pArg1->p38))
            {
                if (!sub_00000001439DE2D0(pArg1))
                    return;
            }
            if (pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0(pArg1))
                break;
        }
        else
        {
            if (pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0(pArg1))
                break;
            int nLocal7 = 10;
            void* pLocal8;
            sub_0000000142A12C20(sub_0000000142A11230(&pLocal8, &nLocal7));
        }
    }
}
