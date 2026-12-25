// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E95CF0;
struct Object_143E95CF0_1;
struct Object_143E95CF0_2;
struct Object_143E95CF0
{
};
struct Object_143E95CF0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_143E95CF0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

extern char g_000000014B7AF1D0[];   // 0x000000014B7AF1D0
extern char g_000000014B7AF1E8[];   // 0x000000014B7AF1E8
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000143EA3AE0(void*);   // 0x0000000143EA3AE0
void* sub_0000000143EA44F0(void*);   // 0x0000000143EA44F0

// 0x0000000143E95CF0
void* sub_0000000143E95CF0(void* pArg1)
{
    void* pLocal1 = 0;
    if (!sub_00000001403387D0(g_000000014B7AF1E8, 2))
    {
        Object_143E95CF0 tLocal3 = {};
        unsigned int nLocal2 = sub_0000000140549820(&tLocal3, pArg1);
        Object_143E95CF0_2* pLocal4 = (Object_143E95CF0_2*)sub_0000000143EA3AE0(g_000000014B7AF1D0);
        void* pLocal5 = sub_0000000143EA44F0(g_000000014B7AF1D0);
        while (pLocal4 != pLocal5)
        {
            Object_143E95CF0_1* pLocal6 = (Object_143E95CF0_1*)((void**)pLocal4 + (((long long)((char*)pLocal5 - (char*)pLocal4) >> 3) / 2));
            if (pLocal6->n00 < nLocal2)
            {
                pLocal4 = (Object_143E95CF0_2*)pLocal6;
                pLocal4 = (Object_143E95CF0_2*)(&pLocal4->n08);
            }
            else
            {
                if (pLocal6->n00 == nLocal2)
                {
                    pLocal4 = (Object_143E95CF0_2*)pLocal6;
                    break;
                }
                else
                {
                    pLocal5 = pLocal6;
                }
            }
        }
        if (pLocal4 != sub_0000000143EA44F0(g_000000014B7AF1D0) && pLocal4->n00 == nLocal2)
        {
            pLocal1 = pLocal4;
        }
    }
    return pLocal1;
}
