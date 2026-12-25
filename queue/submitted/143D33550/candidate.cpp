// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D33550;
struct Object_143D33550
{
    void* _unk0x00[5];
};

void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
bool sub_0000000143D37510(void*, void*, void*, void*, void*);   // 0x0000000143D37510
void* sub_0000000143D3DB30(void*, void*);   // 0x0000000143D3DB30
void sub_0000000143D40FA0(void*);   // 0x0000000143D40FA0
void* sub_0000000143D4CA10(void*, void*, void*);   // 0x0000000143D4CA10

// 0x0000000143D33550
void sub_0000000143D33550(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143D33550 tLocal1;
    Object_143D33550* pLocal2 = &tLocal1;
    void* pLocal3;
    long long nLocal4;
    if (!sub_0000000143D37510(pArg2, &pArg1, &nLocal4, &pLocal3, sub_0000000143D3DB30(pLocal2, pArg3)))
        sub_0000000143D4CA10(pArg2, &((void**)sub_0000000142F13BD0(pArg2))[nLocal4], &pArg1);
    sub_0000000143D40FA0(pArg3);
}
