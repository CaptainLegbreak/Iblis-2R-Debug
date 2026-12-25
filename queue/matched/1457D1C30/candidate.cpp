// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001457D2940(void*, void*, void*);   // 0x00000001457D2940

// 0x00000001457D1C30
void* sub_00000001457D1C30(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    long long nLocal2 = 0;
    long long nLocal3 = (long long)sub_00000001457D2940(pArg2, pArg3, nullptr);
    while (nLocal3 != -1)
    {
        Buffer tLocal4;
        sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014039A230(pArg2, &tLocal4, (void*)nLocal2, (void*)(nLocal3 - nLocal2)));
        FreeBuffer(tLocal4);
        nLocal2 = nLocal3 + 1;
        nLocal3 = (long long)sub_00000001457D2940(pArg2, pArg3, (void*)nLocal2);
    }
    Buffer tLocal5;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014039A230(pArg2, &tLocal5, (void*)nLocal2, (void*)-1));
    FreeBuffer(tLocal5);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
