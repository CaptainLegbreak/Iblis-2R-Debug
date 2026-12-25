// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14169BE10;
struct Object_14169BE10_1;
struct Object_14169BE10_2;
struct Object_14169BE10_2
{
    void* _unk0x00[2];
};
struct Object_14169BE10_1
{
    char _unk0x00[0x408];
    unsigned char n408;                     // 0x408
    unsigned char n409;                     // 0x409
};
struct Object_14169BE10
{
    void* _unk0x00[2];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};

extern char g_0000000145FBDF93[];   // 0x0000000145FBDF93
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014169BE10
void* sub_000000014169BE10(Object_14169BE10_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    LootFilterString tLocal1;
    int nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145FBDF93, (unsigned long long)sub_0000000140335370(&nLocal2));
    if (sub_00000001403975D0(pArg3))
    {
        Object_14169BE10 tLocal3;
        Object_14169BE10* pLocal4 = &tLocal3;
        sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"MissingReportType")));
        pArg1->n408 = 1;
    }
    else if (sub_00000001403975D0(pArg4))
    {
        Object_14169BE10_2 tLocal5;
        Object_14169BE10_2* pLocal6 = &tLocal5;
        sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"MissingDescription")));
        pArg1->n409 = 1;
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
