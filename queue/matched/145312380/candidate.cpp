// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140398240(void*, unsigned char);   // 0x0000000140398240
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014047EDF0(void*);   // 0x000000014047EDF0
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
void* sub_0000000141610730(void*);   // 0x0000000141610730
void sub_00000001453124B0(void*, void*);   // 0x00000001453124B0

// 0x0000000145312380
void* sub_0000000145312380(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    sub_00000001453124B0(&tLocal1, pArg3);
    Buffer tLocal2;
    sub_00000001453124B0(&tLocal2, pArg2);
    if (!sub_00000001403975D0(&tLocal2) && *(char*)sub_0000000141610730(&tLocal2) != 92)
        sub_0000000140398240(&tLocal2, 92);
    if (!sub_00000001403975D0(&tLocal1) && *(char*)sub_000000014047EDF0(&tLocal1) == 92)
    {
        Buffer tLocal3;
        String_000000014005D040(&tLocal1, sub_000000014039A230(&tLocal1, &tLocal3, (void*)1, (void*)-1));
        FreeBuffer(tLocal3);
    }
    sub_0000000140695990(pArg1, &tLocal2, &tLocal1);
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
    return pArg1;
}
