// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9B700;
struct Object_143F9B820;
struct Object_143F9B700
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_0000000143C89C20(void*);   // 0x0000000143C89C20
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143F9B590(void*, unsigned short);   // 0x0000000143F9B590
void sub_0000000143F9B820(Object_143F9B820*);   // 0x0000000143F9B820
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143F9EFF0(void*, void*);   // 0x0000000143F9EFF0

// 0x0000000143F9B700
void sub_0000000143F9B700(Object_143F9B700* pArg1, unsigned short nArg2)
{
    if (!sub_0000000143F9B590(pArg1, nArg2))
        sub_0000000143F9EFF0(&pArg1->n80, &nArg2);
    else
        sub_0000000143C89C20(&pArg1->n80);
    sub_0000000143F9B820((Object_143F9B820*)pArg1);
}
