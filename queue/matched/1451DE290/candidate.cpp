// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451DE290;
struct Object_1451DE290
{
    char _unk0x00[0x50];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001451DED40(void*, int, void*);   // 0x00000001451DED40
bool sub_00000001451E13F0(void*, void*);   // 0x00000001451E13F0
void* sub_00000001451E1570(void*);   // 0x00000001451E1570
void* sub_00000001451E15E0(void*);   // 0x00000001451E15E0
void* sub_00000001451E2540(void*, void*);   // 0x00000001451E2540
void* sub_00000001451E25F0(void*);   // 0x00000001451E25F0
void* sub_00000001451E2720(void*, void*);   // 0x00000001451E2720
int sub_00000001451E2CB0(void*);   // 0x00000001451E2CB0
void* sub_00000001453E28B0(void*);   // 0x00000001453E28B0
void sub_00000001453E2910(void*);   // 0x00000001453E2910
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x00000001451DE290
void* sub_00000001451DE290(void* pArg1, void* pArg2, int nArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (!sub_00000001451DED40(pArg1, nArg3, &tLocal1))
    {
        InlineString16(pArg2);
        FreeBuffer(tLocal1);
        return pArg2;
    }
    Object_1451DE290 tLocal2;
    sub_00000001453E28B0(&tLocal2);
    if (!sub_0000000145691300(&tLocal2, &tLocal1))
    {
        InlineString16(pArg2);
        sub_00000001453E2910(&tLocal2);
        FreeBuffer(tLocal1);
        return pArg2;
    }
    void* pLocal3 = sub_00000001451E25F0(&tLocal2);
    void* pLocal4;
    sub_00000001451E2540(pLocal3, &pLocal4);
    void* pLocal5;
    sub_00000001451E2720(pLocal3, &pLocal5);
    for (; sub_00000001451E13F0(&pLocal4, &pLocal5); sub_00000001451E15E0(&pLocal4))
    {
        void* pLocal6 = sub_00000001451E1570(&pLocal4);
        if (sub_00000001451E2CB0(pLocal6) == nArg3)
        {
            sub_0000000145691A60(pLocal6, pArg2);
            sub_00000001453E2910(&tLocal2);
            FreeBuffer(tLocal1);
            return pArg2;
        }
    }
    InlineString16(pArg2);
    sub_00000001453E2910(&tLocal2);
    FreeBuffer(tLocal1);
    return pArg2;
}
