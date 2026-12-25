// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BB38B0;
struct Object_143BB38B0
{
    void* _unk0x00[2];
};

void sub_0000000143BB3940(void*, void*, void*);   // 0x0000000143BB3940
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143BB8D50(void*, int, int, int, void*, int);   // 0x0000000143BB8D50

// 0x0000000143BB38B0
void sub_0000000143BB38B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    Object_143BB38B0 tLocal1;
    sub_0000000143BB3940(&tLocal1, pArg1, pArg2);
    sub_0000000143BB8D50(&tLocal1, nArg3, nArg4, nArg5, pArg6, nArg7);
}
