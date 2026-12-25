// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CFA950;
struct Object_143CFA950_1;
struct Object_143CFA950_2;
struct Object_143CFA950_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143CFA950_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CFA950
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void* sub_0000000143CECD90(void*, void*);   // 0x0000000143CECD90
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF05F0(void*, void*);   // 0x0000000143CF05F0
void sub_0000000143CF66E0(void*);   // 0x0000000143CF66E0
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFA950
bool sub_0000000143CFA950(Object_143CFA950_1* pArg1, Object_143CFA950* pArg2)
{
    bool bLocal1 = false;
    if (pArg2->n08 == 17)
    {
        void* pLocal2;
        sub_0000000143CECD90(&pArg1->n08, sub_0000000143CF05F0(&pLocal2, pArg2));
        sub_0000000143CF66E0(&pLocal2);
        if (sub_0000000143CEDDA0(nullptr, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFA950_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            bLocal1 = true;
        }
    }
    return bLocal1;
}
