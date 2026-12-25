// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140488F20;
struct Object_140488F20_1;
struct Object_140488F20_2;
struct Object_140488F20_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140488F20_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140488F20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern char g_0000000149D56C50[];   // 0x0000000149D56C50
int sub_000000014039D460(void*, int, int, int, int);   // 0x000000014039D460
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void sub_0000000140489340(int);   // 0x0000000140489340
void sub_0000000140489440(int, void*);   // 0x0000000140489440
void* sub_000000014048CD30(void*, void*);   // 0x000000014048CD30

// 0x0000000140488F20
void sub_0000000140488F20(int nArg1, void* pArg2)
{
    if (pArg2)
    {
        if (sub_000000014039D460(pArg2, 0, 0, -1, -1))
        {
            ((Object_140488F20*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 0;
            sub_0000000140489440(nArg1, pArg2);
            ((Object_140488F20_1*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 1;
        }
        else
            sub_0000000140488FD0(nArg1);
        return;
    }
    ((Object_140488F20_2*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 1;
    sub_0000000140489340(nArg1);
}
