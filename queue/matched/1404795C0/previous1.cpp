// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1404795C0;
struct Object_1404795C0_1;
struct Object_1404795C0_1
{
    void* _unk0x00[3];
};
struct Object_1404795C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014046EDA0(void*, void*);   // 0x000000014046EDA0
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_0000000140477E40(void*);   // 0x0000000140477E40
void* sub_0000000141999A30(void*, void*, unsigned char);   // 0x0000000141999A30
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0

// 0x00000001404795C0
void sub_00000001404795C0(Object_1404795C0* pArg1, void* pArg2)
{
    Buffer tLocal1;
    sub_000000014046EDA0(&tLocal1, pArg1->p08);
    void* pLocal2 = sub_0000000141999A30(pArg2, sub_000000014033DC20(&tLocal1), 1);
    if (!pLocal2)
    {
        FreeBuffer(tLocal1);
        return;
    }
    sub_00000001419FADD0(pLocal2);
    Object_1404795C0_1 tLocal3;
    Object_1404795C0_1* pLocal4 = &tLocal3;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal4, sub_0000000140477E40(pArg1->p00)), 1);
    FreeBuffer(tLocal1);
}
