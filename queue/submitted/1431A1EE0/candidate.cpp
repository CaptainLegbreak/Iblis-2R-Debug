// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A1EE0;
struct Object_1431A1EE0
{
    char _unk0x00[0xC090];
    unsigned char nC090;                    // 0xC090
};

void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0
bool sub_0000000142CC4BB0(void*, int);   // 0x0000000142CC4BB0
bool sub_00000001431597B0(void*, int, int, int);   // 0x00000001431597B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431A1EE0
bool sub_00000001431A1EE0(Object_1431A1EE0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    return sub_0000000142CC4BB0(pArg1, nArg2) && sub_00000001431597B0(pArg1, nArg2, nArg3, *(int*)(pLocal1 = &pArg1->nC090, sub_0000000142CA57C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2)));
}
