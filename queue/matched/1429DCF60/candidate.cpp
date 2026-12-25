// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DCF60;
struct Object_1429DCF60_1;
struct Object_1429DCF60_2;
struct Object_1429DCF60_3;
struct Object_1429DCF60_4;
struct Object_1429DCF60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x3C];
    int n4C;                            // 0x4C
};
struct Object_1429DCF60_1
{
    int n00;                            // 0x00
};
struct Object_1429DCF60_2
{
    int n00;                            // 0x00
};
struct Object_1429DCF60_3
{
    int n00;                            // 0x00
};
struct Object_1429DCF60_4
{
    int n00;                            // 0x00
};

unsigned short sub_00000001429DE060(void*);   // 0x00000001429DE060
int sub_00000001429DF280(void*, int);   // 0x00000001429DF280
int sub_00000001429DF420(void*, int, int*, int*, int*, int*);   // 0x00000001429DF420

// 0x00000001429DCF60
int sub_00000001429DCF60(Object_1429DCF60* pArg1, int nArg2, Object_1429DCF60_1* pArg3, Object_1429DCF60_2* pArg4, Object_1429DCF60_3* pArg5, Object_1429DCF60_4* pArg6)
{
    if (pArg1->n4C)
    {
        sub_00000001429DF420(pArg1, nArg2, (int*)pArg3, (int*)pArg4, (int*)pArg5, (int*)pArg6);
    }
    else
    {
        int nLocal1 = sub_00000001429DF280(pArg1, nArg2);
        if (nLocal1 < 0)
        {
            return 0;
        }
        if (pArg3)
        {
            pArg3->n00 = (short)sub_00000001429DE060((char*)pArg1->p08 + nLocal1 + 2);
        }
        if (pArg4)
        {
            pArg4->n00 = (short)sub_00000001429DE060((char*)pArg1->p08 + nLocal1 + 4);
        }
        if (pArg5)
        {
            pArg5->n00 = (short)sub_00000001429DE060((char*)pArg1->p08 + nLocal1 + 6);
        }
        if (pArg6)
        {
            pArg6->n00 = (short)sub_00000001429DE060((char*)pArg1->p08 + nLocal1 + 8);
        }
    }
    return 1;
}
