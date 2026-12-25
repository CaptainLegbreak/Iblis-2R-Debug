// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C6A330;
struct Object_143C6A330_1;
struct Object_143C6A330_1
{
    char _unk0x00[0x50];
};
struct Object_143C6A330
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x57];
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_0000000143C697D0(void*);   // 0x0000000143C697D0
void* sub_0000000143C6A7D0(void*, void*);   // 0x0000000143C6A7D0
void* sub_0000000143C6A840(void*, void*);   // 0x0000000143C6A840

// 0x0000000143C6A330
void* sub_0000000143C6A330(Object_143C6A330* pArg1, Buffer* pArg2, void* pArg3, void* pArg4)
{
    Object_143C6A330* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    Object_143C6A330_1 tLocal3;
    sub_0000000143C6A7D0(&tLocal3, pArg3);
    sub_0000000143C6A840(pLocal2, &tLocal3);
    sub_00000001415A0560(&tLocal3);
    pArg1->p80 = pArg4;
    sub_0000000143C697D0(&pArg1->n88);
    FreeBuffer(*pArg2);
    return pArg1;
}
