// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CFA710;
struct Object_143CFA710_1;
struct Object_143CFA710_2;
struct Object_143CFA710_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143CFA710_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CFA710
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void* sub_0000000143CECC40(void*, void*);   // 0x0000000143CECC40
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF0440(void*, void*);   // 0x0000000143CF0440
void sub_0000000143CF65C0(void*);   // 0x0000000143CF65C0
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFA710
bool sub_0000000143CFA710(Object_143CFA710_1* pArg1, Object_143CFA710* pArg2)
{
    bool bLocal1 = false;
    if (pArg2->n08 == 25)
    {
        void* pLocal2;
        sub_0000000143CECC40(&pArg1->n08, sub_0000000143CF0440(&pLocal2, pArg2));
        sub_0000000143CF65C0(&pLocal2);
        if (sub_0000000143CEDDA0(nullptr, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFA710_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            bLocal1 = true;
        }
    }
    return bLocal1;
}
