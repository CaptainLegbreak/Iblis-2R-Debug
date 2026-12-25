// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CFB190;
struct Object_143CFB190_1;
struct Object_143CFB190_2;
struct Object_143CFB190
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143CFB190_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143CFB190_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void sub_0000000143CED260(void*, void*);   // 0x0000000143CED260
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF0C20(void*, void*);   // 0x0000000143CF0C20
void sub_0000000143CF6B00(void*);   // 0x0000000143CF6B00
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFB190
unsigned char sub_0000000143CFB190(Object_143CFB190_1* pArg1, Object_143CFB190* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg2->n08 == 24)
    {
        void* pLocal2;
        sub_0000000143CED260(&pArg1->n08, sub_0000000143CF0C20(&pLocal2, pArg2));
        sub_0000000143CF6B00(&pLocal2);
        if (sub_0000000143CEDDA0(0, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFB190_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
