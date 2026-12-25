// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143709250;
struct Object_143709250
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000143709A50(void*, void*);   // 0x0000000143709A50

// 0x0000000143709250
void sub_0000000143709250(void* pArg1, char cArg2)
{
    if (cArg2 < 0 || cArg2 >= 8)
        return;
    void* pLocal1 = pArg1;
    ((Object_143709250*)sub_0000000143709A50(pLocal1, (void*)(long long)cArg2))->p10 = (void*)-1;
}
