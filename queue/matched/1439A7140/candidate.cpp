// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A7140;
struct Object_1439A7140_1;
struct Object_1439A7140_1
{
    char _unk0x00[0x18];
};
struct Object_1439A7140
{
    char _unk0x00[0x18];
};

void sub_00000001439A6F40(void*, void*, void*, void*, unsigned char);   // 0x00000001439A6F40
void* sub_00000001439A8310(void*);   // 0x00000001439A8310
void* sub_00000001439A8370(void*);   // 0x00000001439A8370

// 0x00000001439A7140
void sub_00000001439A7140(Object_1439A7140_1* pArg1, Object_1439A7140_1* pArg2, Object_1439A7140* pArg3, void* pArg4, unsigned char nArg5)
{
    *pArg3 = *(Object_1439A7140*)sub_00000001439A8370(pArg1);
    sub_00000001439A6F40(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001439A8310(pArg4), nArg5);
}
