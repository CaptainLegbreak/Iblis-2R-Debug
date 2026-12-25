// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D957A0;
struct Object_143D957A0_1;
struct Object_143D957A0_1
{
    char _unk0x00[0x68];
};
struct Object_143D957A0
{
    Object_143D957A0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void* sub_0000000143C6ACC0(void*, void*, void*, int, void*, void*);   // 0x0000000143C6ACC0
void* sub_0000000143D95B60(void*);   // 0x0000000143D95B60
void sub_0000000143DA05A0(void*, void*);   // 0x0000000143DA05A0

// 0x0000000143D957A0
void* sub_0000000143D957A0(Object_143D957A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143DA05A0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143D957A0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)104, pLocal1);
    void* pLocal3 = *(void**)sub_0000000140600BA0(pArg6);
    void* pLocal4 = *(void**)sub_0000000140600BA0(pArg5);
    int nLocal5 = *(int*)sub_0000000143D95B60(pArg4);
    void* pLocal6 = sub_00000001403BE2C0(pArg3);
    void* pLocal7 = sub_00000001403BE2C0(pArg2);
    sub_0000000143C6ACC0(pLocal2, pLocal7, pLocal6, nLocal5, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
