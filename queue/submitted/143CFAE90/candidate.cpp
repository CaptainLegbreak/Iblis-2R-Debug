// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CFAE90;
struct Object_143CFAE90_1;
struct Object_143CFAE90_2;
struct Object_143CFAE90_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143CFAE90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CFAE90
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void* sub_0000000143CED0A0(void*, void*);   // 0x0000000143CED0A0
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF09E0(void*, void*);   // 0x0000000143CF09E0
void sub_0000000143CF6980(void*);   // 0x0000000143CF6980
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFAE90
bool sub_0000000143CFAE90(Object_143CFAE90_1* pArg1, Object_143CFAE90* pArg2)
{
    bool bLocal1 = false;
    if (pArg2->n08 == 19)
    {
        void* pLocal2;
        sub_0000000143CED0A0(&pArg1->n08, sub_0000000143CF09E0(&pLocal2, pArg2));
        sub_0000000143CF6980(&pLocal2);
        if (sub_0000000143CEDDA0(nullptr, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFAE90_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            bLocal1 = true;
        }
    }
    return bLocal1;
}
