// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct IntArray_141441D30;
struct Object_1459EF190;
struct Object_1459EF190
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int _unk0x04;
    void* _unk0x08[2];
};

void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F4A70(void*, void*);   // 0x00000001459F4A70
int sub_00000001459F69A0(void*, int, void*, void*);   // 0x00000001459F69A0

// 0x00000001459EF190
void sub_00000001459EF190(void* pArg1, unsigned char* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    unsigned char* pLocal2 = pArg2;
    IntArray_141441D30 tLocal3;
    sub_00000001459F4A70(&tLocal3, sub_00000001459F00F0(pArg1));
    while ((tLocal3.nCount == 0 ? 1 : 0) != 1 && nLocal1 < *(unsigned long long*)pArg3)
    {
        Object_1459EF190 tLocal4;
        sub_00000001459F69A0(&tLocal3, 256, &tLocal3, &tLocal4);
        *pLocal2 = tLocal4.n00;
        ++pLocal2;
        ++nLocal1;
    }
    if (nLocal1 < *(unsigned long long*)pArg3)
        memset(pLocal2, 0, *(unsigned long long*)pArg3 - nLocal1);
    sub_00000001459F43F0(&tLocal3);
    *(unsigned long long*)pArg3 = nLocal1;
}
