// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CFB250;
struct Object_143CFB250_1;
struct Object_143CFB250_2;
struct Object_143CFB250
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143CFB250_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143CFB250_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void sub_0000000143CED2D0(void*, void*);   // 0x0000000143CED2D0
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF0CB0(void*, void*);   // 0x0000000143CF0CB0
void sub_0000000143CF6B60(void*);   // 0x0000000143CF6B60
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFB250
unsigned char sub_0000000143CFB250(Object_143CFB250_1* pArg1, Object_143CFB250* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg2->n08 == 11)
    {
        void* pLocal2;
        sub_0000000143CED2D0(&pArg1->n08, sub_0000000143CF0CB0(&pLocal2, pArg2));
        sub_0000000143CF6B60(&pLocal2);
        if (sub_0000000143CEDDA0(0, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFB250_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
