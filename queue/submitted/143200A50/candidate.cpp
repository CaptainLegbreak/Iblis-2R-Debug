// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143200A50;
struct Object_143200A50
{
    int n00;                                // 0x00
    int _unk0x04;
};

int sub_0000000143200F80(void*, void*, void*, void*);   // 0x0000000143200F80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143200A50
int sub_0000000143200A50(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143200A50 tLocal1;
    tLocal1.n00 = nArg1;
    return sub_0000000143200F80((void*)*(long long*)&tLocal1, pArg2, pArg3, pArg4);
}
