// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413ABE60;
struct Object_1413ABE60_1;
struct Object_1413ABE60_2;
struct Object_1413ABE60_2
{
    void* _unk0x00[2];
};
struct Object_1413ABE60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1413ABE60
{
    void* _unk0x00[4];
};

void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_000000014121A880(void*);   // 0x000000014121A880
void sub_00000001413958A0(void*, void*);   // 0x00000001413958A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001413AD580(void*);   // 0x00000001413AD580

// 0x00000001413ABE60
void sub_00000001413ABE60(Object_1413ABE60_1* pArg1, void* pArg2)
{
    Object_1413ABE60 tLocal1;
    tLocal1 = *(Object_1413ABE60*)sub_00000001413AD580(&pArg1->n08);
    Object_1413ABE60_2 tLocal2;
    Object_1413ABE60_2* pLocal3 = &tLocal2;
    sub_00000001413958A0(&tLocal1, sub_0000000140675A40(pLocal3, sub_000000014121A880(pArg2)));
}
