// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000144FE7740(void*, void*, int);   // 0x0000000144FE7740
void* sub_0000000144FE8960(void*, void*, int);   // 0x0000000144FE8960
void* sub_0000000145014A70(void*);   // 0x0000000145014A70

// 0x0000000144FE23E0
void* sub_0000000144FE23E0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    sub_0000000144FE8960(&tLocal1, sub_0000000145014A70(pArg2), 0);
    if (!sub_00000001403975D0(&tLocal1))
    {
        sub_0000000140335390(pArg1, &tLocal1);
        FreeBuffer(tLocal1);
        return pArg1;
    }
    Buffer tLocal2;
    String_000000014005D040(&tLocal1, sub_0000000144FE7740(&tLocal2, sub_0000000145014A70(pArg2), 0));
    FreeBuffer(tLocal2);
    if (!sub_00000001403975D0(&tLocal1))
    {
        sub_0000000140335390(pArg1, &tLocal1);
        FreeBuffer(tLocal1);
        return pArg1;
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
