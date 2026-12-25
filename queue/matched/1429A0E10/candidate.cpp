// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429A0E10;
struct Object_1429A0E10
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};

void* sub_00000001429C22C0(void*, int);   // 0x00000001429C22C0
bool sub_00000001429C6DF0(void*);   // 0x00000001429C6DF0
void sub_00000001429C8D30(void*, int);   // 0x00000001429C8D30

// 0x00000001429A0E10
void sub_00000001429A0E10(Object_1429A0E10* pArg1)
{
    int nLocal1 = pArg1[0].n00;
    int nLocal2 = nLocal1;
    for (int nLocal3 = 1; nLocal3 < 2; ++nLocal3)
    {
        nLocal2 += pArg1[nLocal3].n00;
    }
    Object_1429A0E10* pLocal4 = &pArg1[0];
    sub_00000001429C8D30(pLocal4, nLocal2);
    for (int nLocal5 = 1; nLocal5 < 2; ++nLocal5)
    {
        Object_1429A0E10* pLocal6 = &pArg1[nLocal5];
        if (sub_00000001429C6DF0(pLocal6))
            continue;
        long long nLocal7 = (long long)pLocal6->n00 << 3;
        void* pLocal8 = sub_00000001429C22C0(pLocal6, 0);
        Object_1429A0E10* pLocal9 = &pArg1[0];
        void* pLocal10 = sub_00000001429C22C0(pLocal9, nLocal1);
        memcpy(pLocal10, pLocal8, nLocal7);
        nLocal1 += pLocal6->n00;
        sub_00000001429C8D30(pLocal6, 0);
    }
}
