// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE7A0;
struct Object_1437AE7A0
{
    char _unk0x00[0x650];
    unsigned char n650;                     // 0x650
    char _unk0x651[0x7];
    void* p658;                             // 0x658
    void* p660;                             // 0x660
};

void sub_00000001437AE820(void*);   // 0x00000001437AE820
// iblis: differs this caller does not show the class behind the pointer
extern "C" __declspec(dllimport) void CloseHandle(void*);

// 0x00000001437AE7A0
void sub_00000001437AE7A0(Object_1437AE7A0* pArg1, unsigned char nArg2)
{
    if (pArg1->p658 != (void*)-1)
        CloseHandle(pArg1->p658);
    if (pArg1->p660)
        CloseHandle(pArg1->p660);
    pArg1->n650 = 1;
    if (nArg2)
        sub_00000001437AE820(pArg1);
}
