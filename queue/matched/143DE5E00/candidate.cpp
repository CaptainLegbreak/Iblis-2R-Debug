// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DE5E00;
struct Object_143DE5E00_1;
struct sub_0000000143CA1600_Record;
struct Object_143DE5E00_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x43];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x4];
    void* p78;                              // 0x78
};
struct Object_143DE5E00
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xA17];
    void* pA48;                             // 0xA48
    void* pA50;                             // 0xA50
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
void* sub_0000000143DE6990(void*);   // 0x0000000143DE6990
void* sub_0000000143DE6B90(void*);   // 0x0000000143DE6B90

// 0x0000000143DE5E00
void sub_0000000143DE5E00(void** pArg1, Object_143DE5E00* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143C5C820(pArg2, &tLocal1))
    {
        Object_143DE5E00* pLocal3 = pArg2;
        if (pLocal3)
        {
            sub_000000014033DA40(&tLocal2, (void*)"Got Ranks Around %llu | First Rank %llu | Target Position %zu", *pArg1, pLocal3->pA50, pLocal3->pA48);
            void* pLocal4 = &pLocal3->n30;
            Object_143DE5E00_1* pLocal5 = (Object_143DE5E00_1*)sub_0000000143DE6990(pLocal4);
            for (Object_143DE5E00_1* pLocal6 = (Object_143DE5E00_1*)sub_0000000143DE6B90(pLocal4); pLocal5 != pLocal6; ++pLocal5)
            {
                Object_143DE5E00_1* pLocal7 = pLocal5;
                void* pLocal8 = pLocal7->p78;
                void* pLocal9 = g_0000000149C7F1B0[pLocal7->n6C];
                int nLocal10 = pLocal7->n70;
                void* pLocal11 = sub_000000014033DC20(&pLocal7->n28);
                sub_000000014033DA40(&tLocal2, (void*)"\nName: %s | Level: %02d | Class: %s | Exp: %lu", pLocal11, nLocal10, pLocal9, pLocal8);
            }
        }
        else
            sub_000000014033DA40(&tLocal2, (void*)"Failed To Get Ranks Around %llu", *pArg1);
    }
    else
    {
        void* pLocal12 = sub_000000014033DC20(&tLocal1);
        void* pLocal13 = *pArg1;
        sub_000000014033DA40(&tLocal2, (void*)"Failed To Get Ranks Around %lu due to %s", pLocal13, pLocal12);
    }
    sub_0000000143CA1600_Record* pLocal14 = sub_0000000143CA1600();
    sub_0000000143CA2300(pLocal14, (void*)4, &tLocal2);
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
