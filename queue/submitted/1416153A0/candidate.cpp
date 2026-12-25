// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416153A0;
struct Object_1416153A0_1;
struct Object_1416153A0_2;
struct Object_1416153A0_3;
struct Object_1416153A0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_1416153A0_1
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416153A0_2
{
    void* _unk0x00[2];
};
struct Object_1416153A0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
namespace Widget { 
void GetBoundingRectOfChildren(void*, void*);   // 0x00000001415B0740
}
void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x00000001416153A0
float sub_00000001416153A0(Object_1416153A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p90;
    Object_1416153A0_1 tLocal2;
    Widget::GetBoundingRectOfChildren(pLocal1, &tLocal2);
    Object_1416153A0_2 tLocal3;
    GetRect(pArg1, &tLocal3);
    Object_1416153A0_3* pLocal4 = (Object_1416153A0_3*)(&tLocal3);
    if (nArg2)
    {
        if (tLocal2.n08 > pLocal4->n08)
        {
            return (float)(-sub_00000001406BBDB0(pArg1->p90)) / (float)(tLocal2.n08 - pLocal4->n08);
        }
        else
        {
            return 0.0f;
        }
    }
    else
    {
        if (tLocal2.n0C > pLocal4->n0C)
        {
            return (float)(-sub_000000014069E540(pArg1->p90)) / (float)(tLocal2.n0C - pLocal4->n0C);
        }
        else
        {
            return 0.0f;
        }
    }
}
