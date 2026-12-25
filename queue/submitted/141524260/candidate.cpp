// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141524260;
struct Object_141524260_1;
struct Object_141524260_2;
struct Object_141524260_2
{
    char _unk0x00[0x50];
};
struct Object_141524260_1
{
    char _unk0x00[0x50];
};
struct Object_141524260
{
    void* _unk0x00[10];
};

void* sub_0000000141507150(void*);   // 0x0000000141507150

// 0x0000000141524260
void sub_0000000141524260(Object_141524260_1* pArg1, Object_141524260_2* pArg2)
{
    Object_141524260 tLocal1;
    tLocal1 = *(Object_141524260*)sub_0000000141507150(pArg1);
    *pArg1 = *(Object_141524260_1*)sub_0000000141507150(pArg2);
    *pArg2 = *(Object_141524260_2*)sub_0000000141507150(&tLocal1);
}
