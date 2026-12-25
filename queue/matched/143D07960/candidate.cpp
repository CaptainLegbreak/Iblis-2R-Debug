// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D07960;
struct Object_143D07960_1;
struct Object_143D07960_1
{
    char _unk0x00[0x40];
};
struct Object_143D07960
{
    char _unk0x00[0x40];
};

void* sub_0000000143C643D0(void*);   // 0x0000000143C643D0
void sub_0000000143C64450(void*);   // 0x0000000143C64450
void* sub_0000000143D07200(void*, void*);   // 0x0000000143D07200
void* sub_0000000143D07B60(void*, int, void*, unsigned char, unsigned char, void*, void*);   // 0x0000000143D07B60

// 0x0000000143D07960
void* sub_0000000143D07960(void* pArg1, int nArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6, void* pArg7)
{
    Object_143D07960 tLocal1;
    void* pLocal2 = sub_0000000143C643D0(sub_0000000143D07200(&tLocal1, pArg7));
    Object_143D07960_1 tLocal3;
    void* pLocal4 = sub_0000000143C643D0(sub_0000000143D07200(&tLocal3, pArg6));
    sub_0000000143D07B60(pArg1, nArg2, pArg3, nArg4, nArg5, pLocal4, pLocal2);
    sub_0000000143C64450(&tLocal3);
    sub_0000000143C64450(&tLocal1);
    return pArg1;
}
