// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A1E40;
struct Object_1431A1E40
{
    char _unk0x00[0x1C090];
    unsigned char n1C090;                   // 0x1C090
};

void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0
bool sub_0000000142CC4B30(void*, int);   // 0x0000000142CC4B30
bool sub_0000000143159620(void*, int, int, int);   // 0x0000000143159620
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431A1E40
bool sub_00000001431A1E40(Object_1431A1E40* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    return sub_0000000142CC4B30(pArg1, nArg2) && sub_0000000143159620(pArg1, nArg2, nArg3, *(int*)(pLocal1 = &pArg1->n1C090, sub_0000000142CA57C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2)));
}
