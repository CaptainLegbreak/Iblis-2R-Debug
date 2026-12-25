// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CFB0D0;
struct Object_143CFB0D0_1;
struct Object_143CFB0D0_2;
struct Object_143CFB0D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143CFB0D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143CFB0D0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void sub_0000000143CED1F0(void*, void*);   // 0x0000000143CED1F0
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF0B90(void*, void*);   // 0x0000000143CF0B90
void sub_0000000143CF6AA0(void*);   // 0x0000000143CF6AA0
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFB0D0
unsigned char sub_0000000143CFB0D0(Object_143CFB0D0_1* pArg1, Object_143CFB0D0* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg2->n08 == 13)
    {
        void* pLocal2;
        sub_0000000143CED1F0(&pArg1->n08, sub_0000000143CF0B90(&pLocal2, pArg2));
        sub_0000000143CF6AA0(&pLocal2);
        if (sub_0000000143CEDDA0(0, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFB0D0_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
