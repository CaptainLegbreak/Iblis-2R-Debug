// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DE0F90;
struct Object_143DE0F90_1;
struct Object_143DE0F90_1
{
    char _unk0x00[0x28];
};
struct Object_143DE0F90
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x6C];
    int n78;                                // 0x78
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014197A390(void*, void*);   // 0x000000014197A390
int sub_000000014197C4A0();   // 0x000000014197C4A0
void sub_0000000141981AE0(void*);   // 0x0000000141981AE0
int sub_000000014199C060();   // 0x000000014199C060
bool sub_000000014199DC00(int);   // 0x000000014199DC00
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770
void* sub_0000000143DE1320(void*, void*);   // 0x0000000143DE1320
void* sub_0000000143DE1750(void*, void*);   // 0x0000000143DE1750
void* sub_0000000143E1F7D0(void*);   // 0x0000000143E1F7D0

// 0x0000000143DE0F90
void sub_0000000143DE0F90(Object_143DE0F90* pArg1, void* pArg2)
{
    if (!sub_000000014197C4A0())
    {
        pArg1->n08 = 1;
        return;
    }
    if (sub_000000014199DC00(sub_000000014199C060()))
    {
        pArg1->n08 = 2;
        pArg1->n78 = 2;
        Buffer tLocal1;
        InlineString16(&tLocal1);
        sub_0000000143E1F7D0(&tLocal1);
        Object_143DE0F90_1 tLocal2;
        void* pLocal3;
        sub_0000000143DE1320(&tLocal2, *(void**)sub_0000000143DE1750(&pLocal3, pArg1));
        sub_000000014197A390(sub_000000014033DC20(&tLocal1), &tLocal2);
        sub_0000000141981AE0(&tLocal2);
        FreeBuffer(tLocal1);
        return;
    }
    sub_0000000143DD7770(pArg1, 3, nullptr, nullptr);
}
