// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1405DAF00;
struct Object_1405DAF00_1;
struct Object_1405DAF00_2;
struct Object_1405DAF00_3;
struct Object_1405DAF00_3
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};
struct Object_1405DAF00_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1405DAF00_1
{
    char _unk0x00[0x10];
};
struct Object_1405DAF00
{
    char _unk0x00[0x10];
    Object_1405DAF00_3* p10;                // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D9D60(void*, void*);   // 0x00000001405D9D60
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void sub_00000001405DDC60(void*);   // 0x00000001405DDC60
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x00000001405DAF00
void sub_00000001405DAF00(Object_1405DAF00* pArg1, Object_1405DAF00_2* pArg2)
{
    Object_1405DAF00* pLocal1 = pArg1;
    Object_1405DAF00_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    Buffer tLocal4;
    InlineString16(&tLocal4);
    bool bLocal5 = sub_0000000143C5C820(pArg2, &tLocal4);
    Object_1405DAF00_2* pLocal6 = pArg2;
    if (bLocal5 && pLocal6)
    {
        sub_00000001405D9D60(&pArg1->p10->n58, &pLocal6->n30);
        sub_00000001405DDC60(&pArg1->p10->n70);
    }
    FreeBuffer(tLocal4);
}
