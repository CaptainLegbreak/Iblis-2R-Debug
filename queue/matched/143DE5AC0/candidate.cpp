// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DE5AC0;
struct sub_0000000143CA1600_Record;
struct Object_143DE5AC0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x43];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000149C7F1B0[];   // 0x0000000149C7F1B0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA2300(void*, void*, void*);   // 0x0000000143CA2300

// 0x0000000143DE5AC0
void sub_0000000143DE5AC0(void** pArg1, Object_143DE5AC0* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143C5C820(pArg2, &tLocal1))
    {
        Object_143DE5AC0* pLocal3 = pArg2;
        if (pLocal3)
        {
            sub_000000014033DA40(&tLocal2, (void*)"Got Rank For %llu | Rank %llu", *pArg1, pLocal3->pB0);
            void* pLocal4 = pLocal3->pA8;
            void* pLocal5 = g_0000000149C7F1B0[pLocal3->n9C];
            int nLocal6 = pLocal3->nA0;
            void* pLocal7 = sub_000000014033DC20(&pLocal3->n58);
            sub_000000014033DA40(&tLocal2, (void*)"\nName: %s | Level: %02d | Class: %s | Exp: %lu", pLocal7, nLocal6, pLocal5, pLocal4);
        }
        else
            sub_000000014033DA40(&tLocal2, (void*)"Failed To Get Rank For %llu", *pArg1);
    }
    else
    {
        void* pLocal8 = sub_000000014033DC20(&tLocal1);
        void* pLocal9 = *pArg1;
        sub_000000014033DA40(&tLocal2, (void*)"Failed To Get Rank For %lu due to %s", pLocal9, pLocal8);
    }
    sub_0000000143CA1600_Record* pLocal10 = sub_0000000143CA1600();
    sub_0000000143CA2300(pLocal10, (void*)4, &tLocal2);
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
