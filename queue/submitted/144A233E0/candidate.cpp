// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A233E0;
struct Object_144A233E0
{
    char _unk0x00[0x40];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern int g_000000014904A524;   // 0x000000014904A524
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_0000000144A29850(int, int, void*, int);   // 0x0000000144A29850
void* sub_0000000144A4ED90(void*, int, void*);   // 0x0000000144A4ED90
void* sub_0000000144E29B00(void*);   // 0x0000000144E29B00
void sub_0000000144E29B60(void*);   // 0x0000000144E29B60
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300

// 0x0000000144A233E0
bool sub_0000000144A233E0(int nArg1, void* pArg2, int nArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (!sub_0000000144A4ED90(pArg2, g_000000014904A524, &tLocal1))
    {
        bool bLocal2 = false;
        FreeBuffer(tLocal1);
        return bLocal2;
    }
    Object_144A233E0 tLocal3;
    sub_0000000144E29B00(&tLocal3);
    if (!sub_0000000145691300(&tLocal3, &tLocal1))
    {
        bool bLocal4 = false;
        sub_0000000144E29B60(&tLocal3);
        FreeBuffer(tLocal1);
        return bLocal4;
    }
    bool bLocal5 = sub_0000000144A29850(nArg1, 1, &tLocal3, nArg3);
    sub_0000000144E29B60(&tLocal3);
    FreeBuffer(tLocal1);
    return bLocal5;
}
