// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413ABCB0;
struct Object_1413ABCB0_1;
struct Object_1413ABCB0_2;
struct Object_1413ABCB0_2
{
    void* _unk0x00[2];
};
struct Object_1413ABCB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1413ABCB0
{
    void* _unk0x00[3];
};

void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_000000014121A880(void*);   // 0x000000014121A880
void sub_000000014138C450(void*, void*);   // 0x000000014138C450
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001413AD550(void*);   // 0x00000001413AD550

// 0x00000001413ABCB0
void sub_00000001413ABCB0(Object_1413ABCB0_1* pArg1, void* pArg2)
{
    Object_1413ABCB0 tLocal1;
    tLocal1 = *(Object_1413ABCB0*)sub_00000001413AD550(&pArg1->n08);
    Object_1413ABCB0_2 tLocal2;
    Object_1413ABCB0_2* pLocal3 = &tLocal2;
    sub_000000014138C450(&tLocal1, sub_0000000140675A40(pLocal3, sub_000000014121A880(pArg2)));
}
