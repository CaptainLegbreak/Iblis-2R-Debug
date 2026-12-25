// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143859950;
struct Object_143859950_1;
struct Object_143859950_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143859950
{
    void* _unk0x00[4];
};

void* sub_0000000140887570(void*);   // 0x0000000140887570
void* sub_000000014385D010(void*, void*);   // 0x000000014385D010

// 0x0000000143859950
void* sub_0000000143859950(Object_143859950_1* pArg1)
{
    Object_143859950 tLocal1;
    return sub_0000000140887570(sub_000000014385D010(&pArg1->n30, &tLocal1));
}
