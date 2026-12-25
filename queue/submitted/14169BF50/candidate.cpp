// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14169BF50;
struct Object_14169BF50_1;
struct Object_14169BF50_1
{
    void* _unk0x00[7];
};
struct Object_14169BF50
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145FBDF9A[];   // 0x0000000145FBDF9A
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014158FF60(void*);   // 0x000000014158FF60
void* sub_000000014169CF80(void*, void*);   // 0x000000014169CF80
void* sub_000000014169E040(void*, void*, void*, void*);   // 0x000000014169E040
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x000000014169BF50
void sub_000000014169BF50(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145FBDF9A, (unsigned long long)sub_0000000140335370(&nLocal2));
    bool bLocal3 = sub_0000000143C5C820(pArg2, &tLocal1);
    Object_14169BF50 tLocal4;
    Object_14169BF50* pLocal5 = &tLocal4;
    Object_14169BF50_1 tLocal6;
    Object_14169BF50_1* pLocal7 = &tLocal6;
    sub_000000014158FF60(sub_000000014169CF80(pLocal5, sub_000000014169E040(pLocal7, pArg1, &bLocal3, &tLocal1)));
    FreeBuffer(tLocal1);
}
