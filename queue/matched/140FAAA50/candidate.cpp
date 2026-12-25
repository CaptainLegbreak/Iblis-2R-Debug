// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140FAAA50;
struct Object_140FAAA50_1;
struct Object_140FAAA50_1
{
    void* _unk0x00[7];
};
struct Object_140FAAA50
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140FADD30(void*, void*);   // 0x0000000140FADD30
void* sub_0000000140FAFA60(void*, void*, void*, void*);   // 0x0000000140FAFA60
void sub_000000014158FF60(void*);   // 0x000000014158FF60
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x0000000140FAAA50
void sub_0000000140FAAA50(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = sub_0000000143C5C820(pArg2, &tLocal1);
    Object_140FAAA50 tLocal3;
    Object_140FAAA50* pLocal4 = &tLocal3;
    Object_140FAAA50_1 tLocal5;
    Object_140FAAA50_1* pLocal6 = &tLocal5;
    sub_000000014158FF60(sub_0000000140FADD30(pLocal4, sub_0000000140FAFA60(pLocal6, &bLocal2, &tLocal1, pArg1)));
    FreeBuffer(tLocal1);
}
