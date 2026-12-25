// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431103F0;
struct Object_1431103F0
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[3];
};

void sub_0000000143110520(void*, void*, void*);   // 0x0000000143110520

// 0x00000001431103F0
void sub_00000001431103F0(void* pArg1, Object_1431103F0* pArg2, void** pArg3)
{
    Object_1431103F0 tLocal1;
    tLocal1 = *pArg2;
    tLocal1.n08 = 1;
    sub_0000000143110520(pArg1, &tLocal1, &pArg3[0]);
    tLocal1.n08 = 2;
    sub_0000000143110520(pArg1, &tLocal1, &pArg3[1]);
    tLocal1.n08 = 4;
    sub_0000000143110520(pArg1, &tLocal1, &pArg3[2]);
    tLocal1.n08 = 8;
    sub_0000000143110520(pArg1, &tLocal1, &pArg3[3]);
    tLocal1.n08 = 16;
    sub_0000000143110520(pArg1, &tLocal1, &pArg3[4]);
}
