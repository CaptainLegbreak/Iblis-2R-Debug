// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F733F0;
struct Object_140F733F0_1;
struct Object_140F733F0_1
{
    void* _unk0x00[6];
};
struct Object_140F733F0
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140F79D00(void*, void*);   // 0x0000000140F79D00
void* sub_0000000140F7F260(void*, void*, void*);   // 0x0000000140F7F260
void sub_000000014158FF60(void*);   // 0x000000014158FF60
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x0000000140F733F0
void sub_0000000140F733F0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = sub_0000000143C5C820(pArg2, &tLocal1);
    Object_140F733F0 tLocal3;
    Object_140F733F0* pLocal4 = &tLocal3;
    Object_140F733F0_1 tLocal5;
    Object_140F733F0_1* pLocal6 = &tLocal5;
    sub_000000014158FF60(sub_0000000140F79D00(pLocal4, sub_0000000140F7F260(pLocal6, &bLocal2, &tLocal1)));
    FreeBuffer(tLocal1);
}
