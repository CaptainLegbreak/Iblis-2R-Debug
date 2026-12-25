// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143ED4C10;
struct Object_143ED4C10_1;
struct Object_143ED4C10_2;
struct Object_143ED4C10_3;
struct Object_143ED4C10
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x17];
    int n208;                           // 0x208
};
struct Object_143ED4C10_1
{
    long long _unk0x00[1];
};
struct Object_143ED4C10_2
{
    long long _unk0x00[1];
};
struct Object_143ED4C10_3
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};

void* sub_0000000140444460(void*);   // 0x0000000140444460
void sub_0000000140446210(void*);   // 0x0000000140446210
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
void sub_00000001409236F0(void*, void*);   // 0x00000001409236F0
void* sub_0000000142FC7A70(void*, void*, void*);   // 0x0000000142FC7A70
void sub_0000000143500840(void*);   // 0x0000000143500840

// 0x0000000143ED4C10
void sub_0000000143ED4C10(Object_143ED4C10* pArg1, void* pArg2)
{
    sub_0000000143500840(&pArg1->n1F0);
    Object_143ED4C10_1 tLocal1;
    sub_0000000140444460(&tLocal1);
    Object_143ED4C10_2 tLocal2;
    sub_0000000140444460(&tLocal2);
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n208; ++nLocal3)
    {
        if (!sub_0000000140561820(&tLocal1))
        {
            if (((unsigned short*)pArg2)[nLocal3] != 0xFFFF)
            {
                sub_0000000140557C60(&tLocal1, &nLocal3);
            }
        }
        else
        {
            if (((unsigned short*)pArg2)[nLocal3] != ((unsigned short*)pArg2)[nLocal3 - 1] && ((unsigned short*)pArg2)[nLocal3 - 1] != 0xFFFF)
            {
                int nLocal4 = nLocal3 - 1;
                sub_00000001406A28F0(&tLocal2, &nLocal4);
                Object_143ED4C10_3 tLocal5;
                tLocal5.p08 = &pArg1->n1F0;
                void* pLocal6 = sub_00000001405628F0(&tLocal1);
                void* pLocal7 = sub_00000001405628F0(&tLocal2);
                sub_0000000142FC7A70(&tLocal5, pLocal6, pLocal7);
                sub_00000001409236F0(tLocal5.p08, &tLocal5);
                sub_0000000140557C60(&tLocal1, &nLocal3);
            }
        }
    }
    sub_0000000140446210(&tLocal2);
    sub_0000000140446210(&tLocal1);
}
