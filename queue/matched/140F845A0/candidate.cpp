// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F845A0;
struct Object_140F845A0_1;
struct Object_140F845A0_2;
struct Object_140F845A0_3;
struct Object_140F845A0_4;
struct Object_140F845A0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140F845A0_3
{
    char _unk0x00[0x530];
    unsigned char n530;                     // 0x530
};
struct Object_140F845A0_2
{
    char _unk0x00[0x538];
    void* p538;                             // 0x538
};
struct Object_140F845A0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140F845A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140F82AA0(void*, void*);   // 0x0000000140F82AA0
void* sub_0000000140F82E90(void*);   // 0x0000000140F82E90
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x0000000140F845A0
void sub_0000000140F845A0(Object_140F845A0_1* pArg1, Object_140F845A0* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = pArg2->p10;
    ((Object_140F845A0_2*)sub_0000000140F82E90(&pArg1->n00))->p538 = pLocal2;
    long long* pLocal3 = (long long*)(&((Object_140F845A0_3*)sub_0000000140F82E90(&pArg1->n00))->n530);
    ++*pLocal3;
    bool bLocal4 = sub_0000000143C5C820(pArg2, &tLocal1);
    if (bLocal4)
    {
        Object_140F845A0* pLocal5 = pArg2;
        if (pLocal5)
            sub_0000000140F82AA0(&((Object_140F845A0_4*)sub_0000000140F82E90(&pArg1->n00))->n18, pLocal5);
    }
    FreeBuffer(tLocal1);
}
