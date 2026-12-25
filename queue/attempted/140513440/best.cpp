// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140513440;
struct Object_140513440
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140518B70(void*, void*);   // 0x0000000140518B70
void sub_000000014073D370(void*, int);   // 0x000000014073D370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140513440
void sub_0000000140513440(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_140513440* pLocal2 = (Object_140513440*)sub_0000000140518B70(pLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140367E00());
    void* pLocal3 = &pLocal2->n38;
    sub_000000014073D370(pLocal3, nArg2);
}
