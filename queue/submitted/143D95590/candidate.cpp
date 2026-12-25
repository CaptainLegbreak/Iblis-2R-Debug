// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D95590;
struct Object_143D95590_1;
struct Object_143D95590_1
{
    char _unk0x00[0x68];
};
struct Object_143D95590
{
    Object_143D95590_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001403FA920(void*);   // 0x00000001403FA920
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void* sub_0000000143C6ACC0(void*, void*, void*, int, void*, void*);   // 0x0000000143C6ACC0
void* sub_0000000143D95B60(void*);   // 0x0000000143D95B60
void sub_0000000143DA05A0(void*, void*);   // 0x0000000143DA05A0

// 0x0000000143D95590
void* sub_0000000143D95590(Object_143D95590* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143DA05A0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143D95590_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)104, pLocal1);
    void* pLocal3 = (void*)(long long)*sub_0000000140352C80(pArg6);
    void* pLocal4 = *(void**)sub_0000000140600BA0(pArg5);
    int nLocal5 = *(int*)sub_0000000143D95B60(pArg4);
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = sub_00000001403FA920(pArg3);
    Buffer tLocal9;
    sub_00000001403353E0(&tLocal9, (void const*)pLocal8, (unsigned long long)pLocal7);
    void* pLocal10 = sub_00000001403BE2C0(pArg2);
    sub_0000000143C6ACC0(pLocal2, pLocal10, &tLocal9, nLocal5, pLocal4, pLocal3);
    FreeBuffer(tLocal9);
    ++pArg1->n08;
    return pLocal1;
}
