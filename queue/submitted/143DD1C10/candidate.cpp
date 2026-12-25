// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD1C10;
struct Object_143DD1C10_1;
struct Object_143DD1C10_2;
struct Object_143DD1C10_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143DD1C10_1
{
    void* _unk0x00[3];
};
struct Object_143DD1C10
{
    void* _unk0x00[3];
};

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
bool sub_0000000143DD47A0(void*, void*);   // 0x0000000143DD47A0
void* sub_0000000143DD4A50(void*);   // 0x0000000143DD4A50
void* sub_0000000143DD6450(void*, void*);   // 0x0000000143DD6450
void* sub_0000000143DD66D0(void*, void*, void*);   // 0x0000000143DD66D0
void* sub_0000000143DD6830(void*);   // 0x0000000143DD6830

// 0x0000000143DD1C10
void* sub_0000000143DD1C10(void* pArg1)
{
    void* pLocal1 = nullptr;
    Object_143DD1C10 tLocal2;
    sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal2, &pArg1);
    Object_143DD1C10* pLocal3 = &tLocal2;
    Object_143DD1C10_1 tLocal4;
    if (sub_0000000143DD47A0(pLocal3, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal4)))
        pLocal1 = sub_0000000143DD6830(&((Object_143DD1C10_2*)sub_0000000143DD4A50(pLocal3))->n08);
    return pLocal1;
}
