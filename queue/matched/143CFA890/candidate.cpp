// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CFA890;
struct Object_143CFA890_1;
struct Object_143CFA890_2;
struct Object_143CFA890_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143CFA890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CFA890
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void* sub_0000000143CECD20(void*, void*);   // 0x0000000143CECD20
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF0560(void*, void*);   // 0x0000000143CF0560
void sub_0000000143CF6680(void*);   // 0x0000000143CF6680
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFA890
bool sub_0000000143CFA890(Object_143CFA890_1* pArg1, Object_143CFA890* pArg2)
{
    bool bLocal1 = false;
    if (pArg2->n08 == 7)
    {
        void* pLocal2;
        sub_0000000143CECD20(&pArg1->n08, sub_0000000143CF0560(&pLocal2, pArg2));
        sub_0000000143CF6680(&pLocal2);
        if (sub_0000000143CEDDA0(nullptr, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFA890_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            bLocal1 = true;
        }
    }
    return bLocal1;
}
