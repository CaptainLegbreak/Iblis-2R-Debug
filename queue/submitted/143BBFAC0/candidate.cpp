// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143BBC630;
struct Object_143BBC630
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x28];
    int n4C;                                // 0x4C
    char _unk0x50[0x50];
    void* pA0;                              // 0xA0
};

int sub_0000000143BBC630(Object_143BBC630*);   // 0x0000000143BBC630
void sub_0000000143BBDB90(void*, int);   // 0x0000000143BBDB90
void sub_0000000143BBE7A0(void*, void*);   // 0x0000000143BBE7A0
void sub_0000000143BBF030(void*, void*);   // 0x0000000143BBF030

// 0x0000000143BBFAC0
void sub_0000000143BBFAC0(Object_143BBC630* pArg1, int nArg2)
{
    sub_0000000143BBDB90(pArg1, nArg2);
    memset(pArg1->pA0, 0, (long long)(pArg1->n20 * pArg1->n4C) << 2);
    if (sub_0000000143BBC630(pArg1))
    {
        sub_0000000143BBE7A0(pArg1, pArg1->pA0);
        return;
    }
    sub_0000000143BBF030(pArg1, pArg1->pA0);
}
