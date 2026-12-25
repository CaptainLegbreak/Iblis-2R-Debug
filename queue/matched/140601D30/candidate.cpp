// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140601D30;
struct Object_140601D30_1;
struct Object_140601D30_1
{
    unsigned char n00;                      // 0x00
};
#pragma pack(push, 1)
struct Object_140601D30
{
    char _unk0x00[0x34];
    Object_140601D30_1* p34;                // 0x34
};
#pragma pack(pop)
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140605860(void*);   // 0x0000000140605860
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
void* sub_00000001415685D0(void*, void*);   // 0x00000001415685D0

// 0x0000000140601D30
void* sub_0000000140601D30(void* pArg1)
{
    Object_140601D30* pLocal1 = (Object_140601D30*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return (void*)"NO_INST";
    if (!pLocal1->p34)
        return (void*)"NO_CHANNEL";
    Object_140601D30_1* pLocal2 = pLocal1->p34;
    if (!pLocal2)
        return (void*)"INVALID_CHANNEL";
    if (!sub_000000014060C5D0(&pLocal2->n00))
        return (void*)"NO_SAMPLE";
    Buffer tLocal3;
    sub_00000001415685D0(&tLocal3, &pLocal2->n00);
    if (sub_00000001403975D0(&tLocal3))
    {
        void* pLocal4 = (void*)"SAMPLE_NO_FILE";
        FreeBuffer(tLocal3);
        return pLocal4;
    }
    void* pLocal5 = (void*)"HAS_SAMPLE";
    FreeBuffer(tLocal3);
    return pLocal5;
}
