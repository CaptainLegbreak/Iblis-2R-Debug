// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140361B10;
struct Object_140361B10_1;
struct Object_140361B10_1
{
    char _unk0x00[0x30];
};
struct Object_140361B10
{
    Object_140361B10_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140351700(void*, void*, unsigned char);   // 0x0000000140351700
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140351E40(void*, void*, void*, unsigned char);   // 0x0000000140351E40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140360740(void*);   // 0x0000000140360740

// 0x0000000140361B10
void sub_0000000140361B10(Object_140361B10* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140351E40(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140351700(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000140360740(pArg1);
}
