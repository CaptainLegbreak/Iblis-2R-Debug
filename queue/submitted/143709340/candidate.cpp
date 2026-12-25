// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143709340;
struct Object_143709340
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000143709AB0(void*, void*);   // 0x0000000143709AB0

// 0x0000000143709340
void* sub_0000000143709340(void* pArg1, char cArg2)
{
    if (cArg2 < 0 || cArg2 >= 8)
        return (void*)-1;
    void* pLocal1 = pArg1;
    return ((Object_143709340*)sub_0000000143709AB0(pLocal1, (void*)(long long)cArg2))->p10;
}
