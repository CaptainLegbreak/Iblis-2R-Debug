// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14050E350;
struct Object_14050E350
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0xB7];
    char acFF[1];                           // 0xFF
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001404D1230(void*, void*, void*, ...);   // 0x00000001404D1230
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0

// 0x000000014050E350
void sub_000000014050E350(Object_14050E350* pArg1)
{
    if (pArg1 && !pArg1->acFF[0])
    {
        Buffer tLocal1;
        InlineString16(&tLocal1);
        if (sub_0000000143C5CBC0(pArg1->p40, &tLocal1))
            sub_00000001404D1230(pArg1->acFF, (void*)50, (void*)"%s", sub_000000014033DC20(&tLocal1));
        FreeBuffer(tLocal1);
    }
}
