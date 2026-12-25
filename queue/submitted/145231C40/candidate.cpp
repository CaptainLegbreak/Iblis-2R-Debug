// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145231C40;
struct Object_145231C40_1;
struct Object_145231C40_1
{
    void* _unk0x00[3];
};
struct Object_145231C40
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x40];
    unsigned char n68;                      // 0x68
};

void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
bool sub_0000000145233F60(void*);   // 0x0000000145233F60
bool sub_0000000145314990(void*, int, unsigned short, int, unsigned short, void*);   // 0x0000000145314990

// 0x0000000145231C40
bool sub_0000000145231C40(Object_145231C40* pArg1, int nArg2, unsigned short nArg3, int nArg4, unsigned short nArg5, void* pArg6, void* pArg7)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, nullptr);
    if (!sub_0000000145233F60(pArg1))
    {
        bool bLocal2 = false;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return bLocal2;
    }
    void* pLocal3 = &pArg1->n68;
    Object_145231C40_1 tLocal4;
    bool bLocal5 = sub_0000000145314990(pLocal3, nArg2, nArg3, nArg4, nArg5, sub_00000001403BEC40(&tLocal4, pArg6, pArg7));
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return bLocal5;
}
