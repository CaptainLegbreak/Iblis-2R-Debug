// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void sub_000000014103BDD0(void*);   // 0x000000014103BDD0
void* sub_0000000141610730(void*);   // 0x0000000141610730
void* sub_0000000142FE5710(void*, unsigned char, void*);   // 0x0000000142FE5710

// 0x0000000145312530
void* sub_0000000145312530(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    if (sub_00000001403975D0(&tLocal1))
    {
        sub_0000000140335390(pArg1, &tLocal1);
        FreeBuffer(tLocal1);
        return pArg1;
    }
    if (*(char*)sub_0000000141610730(&tLocal1) == 92)
        sub_000000014103BDD0(&tLocal1);
    Buffer tLocal2;
    String_000000014005D040(&tLocal1, sub_000000014039A230(&tLocal1, &tLocal2, nullptr, sub_0000000142FE5710(&tLocal1, 92, (void*)-1)));
    FreeBuffer(tLocal2);
    if (!sub_00000001403975D0(&tLocal1) && *(char*)sub_0000000141610730(&tLocal1) == 58)
        sub_00000001403D8E40(&tLocal1, 92);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
