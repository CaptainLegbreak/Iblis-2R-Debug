// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1407715D0;
struct Object_143EFCBB0;
struct Object_143EFCBB0
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014044E550(void*);   // 0x000000014044E550
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
bool sub_0000000143EDD880(void*, void*);   // 0x0000000143EDD880

// 0x0000000143EFCBB0
bool sub_0000000143EFCBB0(Object_143EFCBB0* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    Object_1407715D0* pLocal2 = (Object_1407715D0*)sub_0000000140762AD0(pArg2, sub_000000014033DC20(&pArg1->n98));
    if (pLocal2)
    {
        Buffer tLocal3;
        sub_000000014144B080(&tLocal3, sub_000000014044E550(pArg1->p90), (void*)" Previous Value");
        int nLocal4 = sub_00000001407715D0(pLocal2);
        void* pLocal5 = sub_000000014033DC20(&tLocal3);
        sub_00000001419C67D0(pLocal5, nLocal4);
        bLocal1 = sub_0000000143EDD880(pArg1, pArg2);
        FreeBuffer(tLocal3);
    }
    return bLocal1;
}
