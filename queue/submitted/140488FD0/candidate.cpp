// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140488FD0;
struct Object_140488FD0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern char g_0000000149D56C50[];   // 0x0000000149D56C50
void sub_0000000140489340(int);   // 0x0000000140489340
void* sub_000000014048CD30(void*, void*);   // 0x000000014048CD30

// 0x0000000140488FD0
void sub_0000000140488FD0(int nArg1)
{
    ((Object_140488FD0*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 0;
    sub_0000000140489340(nArg1);
}
