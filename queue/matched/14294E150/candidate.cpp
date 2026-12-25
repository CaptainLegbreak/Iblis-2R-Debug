// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14294E150;
struct Object_14294E150_1;
struct Object_14294E150_1
{
    void* _unk0x00[2];
};
struct Object_14294E150
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                      // 0xD0
};

void* sub_000000014295E650(void*, void*, void*);   // 0x000000014295E650
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429A4890(void*, float);   // 0x00000001429A4890
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001429A4B20(void*, int, void*);   // 0x00000001429A4B20
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014294E150
void sub_000000014294E150(void* pArg1)
{
    Object_14294E150* pLocal1 = (Object_14294E150*)sub_000000014298C300();
    if (pLocal1->n83)
        return;
    Object_14294E150_1 tLocal2;
    void* pLocal3;
    sub_000000014298B1B0(&tLocal2, &pLocal1->nD0, sub_000000014295E650(&pLocal3, &pLocal1->nD0, pArg1));
    sub_00000001429A4890(pArg1, -1.0f);
    sub_00000001429A4B20(&tLocal2, 0, nullptr);
}
