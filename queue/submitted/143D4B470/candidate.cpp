// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4B470;
struct Object_143D4B470_1;
struct Object_143D4B470_1
{
    char _unk0x00[0xDB0];
};
struct Object_143D4B470
{
    Object_143D4B470_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143CA7B40(void*, void*, unsigned char);   // 0x0000000143CA7B40
void sub_0000000143CB1610(void*);   // 0x0000000143CB1610
void* sub_0000000143D385C0(void*, void*, void*, unsigned char);   // 0x0000000143D385C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D4B470
void sub_0000000143D4B470(Object_143D4B470* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143D385C0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000143CA7B40(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000143CB1610(pArg1);
}
