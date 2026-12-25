// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140997610;
struct Object_140997610_1;
struct Object_140997610_1
{
    char _unk0x00[0xE8];
};
struct Object_140997610
{
    Object_140997610_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_000000014093F230(void*, void*, unsigned char);   // 0x000000014093F230
void sub_000000014094FFB0(void*);   // 0x000000014094FFB0
void* sub_0000000140981BF0(void*, void*, void*, unsigned char);   // 0x0000000140981BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140997610
void sub_0000000140997610(Object_140997610* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140981BF0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F230(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_000000014094FFB0(pArg1);
}
