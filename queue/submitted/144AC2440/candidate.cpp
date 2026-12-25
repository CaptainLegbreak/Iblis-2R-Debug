// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC2440;
struct Object_144AC2440
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x167];
    unsigned char n178;                     // 0x178
};

void sub_0000000144AC79B0(void*, void*);   // 0x0000000144AC79B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144AC7AD0(void*);   // 0x0000000144AC7AD0
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
bool sub_0000000144AD60B0(void*);   // 0x0000000144AD60B0
void sub_0000000144B17310(void*, void*);   // 0x0000000144B17310
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144AC2440
bool sub_0000000144AC2440(Object_144AC2440* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n178;
    sub_0000000144B17310(pLocal1, pArg2);
    sub_0000000144AC79B0(pArg1, pArg2);
    sub_0000000144AC7AD0(pArg1);
    return sub_0000000144AD60B0(sub_0000000144AD2EF0(&pArg1->n10));
}
