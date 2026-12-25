// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143FDBE00;
struct Object_143FDBE00_1;
struct Object_143FDBE00_1
{
    void* _unk0x00[7];
};
struct Object_143FDBE00
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_000000014158FF60(void*);   // 0x000000014158FF60
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void* sub_0000000143FDA910(void*, void*);   // 0x0000000143FDA910
void* sub_0000000143FDB4D0(void*, void*, void*, void*);   // 0x0000000143FDB4D0

// 0x0000000143FDBE00
void sub_0000000143FDBE00(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = sub_0000000143C5C820(pArg2, &tLocal1);
    Object_143FDBE00 tLocal3;
    Object_143FDBE00* pLocal4 = &tLocal3;
    Object_143FDBE00_1 tLocal5;
    Object_143FDBE00_1* pLocal6 = &tLocal5;
    sub_000000014158FF60(sub_0000000143FDA910(pLocal4, sub_0000000143FDB4D0(pLocal6, &bLocal2, &pArg2, &tLocal1)));
    FreeBuffer(tLocal1);
}
