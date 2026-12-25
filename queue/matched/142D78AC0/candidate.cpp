// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_142D94200;
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_142D94200
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142D94200(Object_142D94200*);   // 0x0000000142D94200

// 0x0000000142D78AC0
void* sub_0000000142D78AC0(void* pArg1)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = sub_0000000142D94200((Object_142D94200*)sub_0000000142B78350());
    switch (nLocal2)
    {
    case 3:
        sub_0000000140387B90(&tLocal1, (void*)"VeryHigh");
        break;
    case 2:
        sub_0000000140387B90(&tLocal1, (void*)"High");
        break;
    case 1:
        sub_0000000140387B90(&tLocal1, (void*)"Medium");
        break;
    case 0:
        sub_0000000140387B90(&tLocal1, (void*)"Low");
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
