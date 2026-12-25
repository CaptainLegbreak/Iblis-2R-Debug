// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143ED68D0;
struct Object_143ED68D0_1;
struct Object_143ED68D0_1
{
    void* _unk0x00[2];
};
struct Object_143ED68D0
{
    void* _unk0x00[2];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_000000014050B4E0(void*);   // 0x000000014050B4E0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143ED68D0
void* sub_0000000143ED68D0(void* pArg1, void* pArg2, void* pArg3)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    if (sub_000000014050B4E0(pArg3))
    {
        Object_143ED68D0 tLocal2;
        Object_143ED68D0* pLocal3 = &tLocal2;
        sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"strParty22")));
    }
    else
    {
        Object_143ED68D0_1 tLocal4;
        Object_143ED68D0_1* pLocal5 = &tLocal4;
        sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"strParty19")));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
