// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1403DF730;
struct Object_1403DF730
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x6];
    short n0E;                              // 0x0E
};

void* sub_00000001403DD070(void*, void*);   // 0x00000001403DD070
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403DF7F0(void*, void*);   // 0x00000001403DF7F0

// 0x00000001403DF730
void sub_00000001403DF730(Object_1403DF730* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    pArg1->n0E = 4;
    if (nArg3 != 0)
    {
        void* pLocal1 = sub_00000001403DD070(pArg4, (void*)((unsigned long long)nArg3 * 16));
        sub_00000001403DF7F0(pArg1, pLocal1);
        memcpy(pLocal1, pArg2, (unsigned long long)nArg3 * 16);
    }
    else
        sub_00000001403DF7F0(pArg1, nullptr);
    pArg1->n04 = nArg3;
    pArg1->n00 = nArg3;
}
