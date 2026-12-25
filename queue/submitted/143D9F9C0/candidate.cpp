// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D9F9C0;
struct Object_143D9F9C0_1;
struct Object_143D9F9C0_1
{
    char _unk0x00[0x208];
};
struct Object_143D9F9C0
{
    Object_143D9F9C0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_000000014168F180(void*, void*, unsigned char);   // 0x000000014168F180
void sub_0000000141692930(void*);   // 0x0000000141692930
void* sub_0000000143C95BE0(void*, void*, void*, unsigned char);   // 0x0000000143C95BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D9F9C0
void sub_0000000143D9F9C0(Object_143D9F9C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143C95BE0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014168F180(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000141692930(pArg1);
}
