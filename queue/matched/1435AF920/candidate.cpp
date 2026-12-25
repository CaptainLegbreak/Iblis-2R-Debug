// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AF920;
struct Object_1435AF920_1;
struct Object_1435AF920_2;
struct Object_1435AF920_3;
struct sub_0000000143537A40_Callback;
struct Object_1435AF920_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435AF920_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
    void* p10;                              // 0x10
};
struct Object_1435AF920_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435AF920
{
    Object_1435AF920_3* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001435329A0(void*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143537A40(sub_0000000143537A40_Callback*, void*);   // 0x0000000143537A40
void* sub_00000001435B0B90(void*, void*, void*);   // 0x00000001435B0B90

// 0x00000001435AF920
bool sub_00000001435AF920(Object_1435AF920_1* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_1435AF920 tLocal1;
    sub_00000001435B0B90(&pArg1->n08, &tLocal1, pArg2);
    Object_1435AF920_2* pLocal2 = (Object_1435AF920_2*)(&tLocal1.p00->n10);
    if (!tLocal1.n08)
    {
        if (pLocal2->n00 == nArg3)
            return false;
        sub_0000000143537A40((sub_0000000143537A40_Callback*)sub_0000000143537330(), (void*)pLocal2->n08);
    }
    long long nLocal3 = (nArg3 + 7) / 8;
    long long nLocal4 = (unsigned long long)nArg3 + nLocal3;
    pLocal2->n00 = nArg3;
    pLocal2->n08 = nLocal4 != 0 ? (long long)sub_00000001435329A0(sub_0000000143537330(), (void*)nLocal4, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\memory_container.cpp", 422) : 0;
    pLocal2->p10 = nLocal4 != 0 ? (void*)((unsigned long long)nArg3 + pLocal2->n08) : nullptr;
    sub_00000001403361E0((void*)pLocal2->n08, (void*)nLocal4);
    return false;
}
