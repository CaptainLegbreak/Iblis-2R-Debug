// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0B880;
struct Object_144B0B880
{
    void* _unk0x00[2];
};

void* sub_0000000144B0BA00(void*, void*, int);   // 0x0000000144B0BA00
void* sub_0000000144B32010(void*, void*);   // 0x0000000144B32010
// iblis: differs its result is used here

// 0x0000000144B0B880
void* sub_0000000144B0B880(void* pArg1, void* pArg2)
{
    Object_144B0B880 tLocal1;
    sub_0000000144B32010(&tLocal1, pArg2);
    sub_0000000144B0BA00(pArg1, &tLocal1, 1);
    return pArg1;
}
