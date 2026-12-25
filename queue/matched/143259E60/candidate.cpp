// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143259E60;
struct Object_143259E60_1;
struct Object_143259E60_1
{
    void* _unk0x00[2];
};
struct Object_143259E60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

int sub_0000000143259610(void*, void*, void*);   // 0x0000000143259610
void sub_0000000143259E10(void*, int);   // 0x0000000143259E10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143259E60
int sub_0000000143259E60(Object_143259E60* pArg1, int nArg2, void* pArg3)
{
    sub_0000000143259E10(pArg1, nArg2);
    Object_143259E60_1 tLocal1;
    return sub_0000000143259610(&pArg1->n10, pArg3, &tLocal1);
}
