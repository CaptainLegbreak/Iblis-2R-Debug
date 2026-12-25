// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D078B0;
struct Object_143D07A50;
struct Object_143D078B0
{
    char _unk0x00[0x40];
};

void* sub_0000000143C643D0(void*);   // 0x0000000143C643D0
void sub_0000000143C64450(void*);   // 0x0000000143C64450
void* sub_0000000143D07200(void*, void*);   // 0x0000000143D07200
void* sub_0000000143D07A50(Object_143D07A50*, int, void*, unsigned char, unsigned char, void*);   // 0x0000000143D07A50

// 0x0000000143D078B0
void* sub_0000000143D078B0(Object_143D07A50* pArg1, int nArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    Object_143D078B0 tLocal1;
    sub_0000000143D07A50(pArg1, nArg2, pArg3, nArg4, nArg5, sub_0000000143C643D0(sub_0000000143D07200(&tLocal1, pArg6)));
    sub_0000000143C64450(&tLocal1);
    return pArg1;
}
