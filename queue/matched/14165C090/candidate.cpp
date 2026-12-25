// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14165C090;
struct Object_14165C090_1;
struct Object_14165C090_1
{
    char _unk0x00[0x20];
};
struct Object_14165C090
{
    void* _unk0x00[2];
};

void* sub_0000000140354210(void*, void*);   // 0x0000000140354210

// 0x000000014165C090
void* sub_000000014165C090(Object_14165C090_1** pArg1, void* pArg2, int nArg3)
{
    Object_14165C090 tLocal1;
    sub_0000000140354210(&tLocal1, pArg1);
    ++*pArg1;
    sub_0000000140354210(pArg2, &tLocal1);
    return pArg2;
}
