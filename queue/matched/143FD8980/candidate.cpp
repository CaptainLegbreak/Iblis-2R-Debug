// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143FD8980;
struct Object_143FD8980
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014B84CAA8[];   // 0x000000014B84CAA8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x0000000143FD8980
void sub_0000000143FD8980(Object_143FD8980* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = sub_0000000143C5C820(pArg1, &tLocal1);
    if (bLocal2)
    {
        Object_143FD8980* pLocal3 = pArg1;
        Erase(g_000000014B84CAA8, &pLocal3->n30);
    }
    FreeBuffer(tLocal1);
}
