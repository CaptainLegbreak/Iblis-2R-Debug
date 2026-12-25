// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CFB3D0;
struct Object_143CFB3D0_1;
struct Object_143CFB3D0_2;
struct Object_143CFB3D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143CFB3D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143CFB3D0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void sub_0000000143CED3B0(void*, void*);   // 0x0000000143CED3B0
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF0DD0(void*, void*);   // 0x0000000143CF0DD0
void sub_0000000143CF6C20(void*);   // 0x0000000143CF6C20
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFB3D0
unsigned char sub_0000000143CFB3D0(Object_143CFB3D0_1* pArg1, Object_143CFB3D0* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg2->n08 == 23)
    {
        void* pLocal2;
        sub_0000000143CED3B0(&pArg1->n08, sub_0000000143CF0DD0(&pLocal2, pArg2));
        sub_0000000143CF6C20(&pLocal2);
        if (sub_0000000143CEDDA0(0, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFB3D0_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
