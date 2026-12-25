// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144F130;
struct Object_14144F130_1;
struct Object_14144F130_1
{
    void* _unk0x00[2];
};
struct Object_14144F130
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};

void Release_1401766B0(void*);   // 0x0000000141066C20
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014144B020(void*, void*);   // 0x000000014144B020
void* sub_0000000141451010(void*, void*);   // 0x0000000141451010

// 0x000000014144F130
bool sub_000000014144F130(Object_14144F130* pArg1)
{
    void* pLocal1 = &pArg1->n140;
    Object_14144F130_1 tLocal2;
    bool bLocal3 = sub_000000014144B020(sub_0000000141451010(pLocal1, &tLocal2), nullptr);
    Release_1401766B0(&tLocal2);
    return bLocal3;
}
