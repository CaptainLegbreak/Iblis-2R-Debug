// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D82BF0;
struct Object_140D80980;
struct Object_140D80980_1;
struct Object_140D80980_2;
struct Object_140D80980_3;
struct Object_140D80980_4;
struct Object_140D80980_5;
struct Object_140D80980
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0xB1];
    unsigned char n1B8;                 // 0x1B8
};
struct Object_140D80980_1
{
    void* p00;                          // 0x00
};
struct Object_140D80980_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140D80980_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_140D80980_4
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140D80980_5
{
    void* p00;                          // 0x00
};

void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void sub_0000000140D82BF0(void*, Object_140D82BF0*);   // 0x0000000140D82BF0
void sub_0000000140D85D10(void*, void*);   // 0x0000000140D85D10
void sub_0000000140D85DA0(void*, void*);   // 0x0000000140D85DA0
void sub_0000000140D85EC0(void*, void*);   // 0x0000000140D85EC0
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D80980
void GameFree_InactiveUnitLists(Object_140D80980* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->n106); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n1B8;
        Object_140D80980_2* pLocal3 = (Object_140D80980_2*)((Object_140D80980_1*)sub_0000000140D86240(pLocal2, (void*)(long long)nLocal1))->p00;
        Object_140D80980_3* pLocal4 = 0;
        while (pLocal3)
        {
            pLocal4 = (Object_140D80980_3*)pLocal3;
            pLocal3 = (Object_140D80980_2*)pLocal3->p20;
            Object_140D80980_4* pLocal5 = (Object_140D80980_4*)pLocal4->p18;
            void* pLocal6 = 0;
            while (pLocal5)
            {
                pLocal6 = pLocal5;
                pLocal5 = (Object_140D80980_4*)pLocal5->p30;
                void* pLocal7 = sub_0000000141A00380();
                sub_0000000140D85D10(pLocal7, pLocal6);
            }
            Object_140D80980_5* pLocal8 = (Object_140D80980_5*)pLocal4->p08;
            while (pLocal8)
            {
                void* pLocal9 = pLocal8->p00;
                void* pLocal10 = sub_0000000141A00380();
                sub_0000000140D85EC0(pLocal10, pLocal8);
                pLocal8 = (Object_140D80980_5*)pLocal9;
            }
            sub_0000000140D82BF0(pArg1, (Object_140D82BF0*)pLocal4);
            void* pLocal11 = sub_0000000141A00380();
            sub_0000000140D85DA0(pLocal11, pLocal4);
        }
    }
}
