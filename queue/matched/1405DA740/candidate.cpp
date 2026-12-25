// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1405DA740;
struct Object_1405DA740_1;
struct Object_1405DA740_1
{
    char _unk0x00[0x28];
};
struct Object_1405DA740
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_0000000143C5C9C0();   // 0x0000000143C5C9C0

// 0x00000001405DA740
void sub_00000001405DA740(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1405DA740 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    Buffer tLocal4;
    InlineString16(&tLocal4);
    bool bLocal5 = sub_0000000143C5C820(pArg2, &tLocal4);
    if (bLocal5)
    {
        sub_0000000143C5C9C0();
        Object_1405DA740_1 tLocal6;
        sub_00000001405D89F0(&tLocal6, nullptr);
        sub_0000000140F51E70(&tLocal6);
        sub_0000000140386DF0(&tLocal6);
    }
    FreeBuffer(tLocal4);
}
