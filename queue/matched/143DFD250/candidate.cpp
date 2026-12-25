// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143DFD250;
struct Object_143DFD250_1;
struct Object_143DFD250_1
{
    void* _unk0x00[2];
};
struct Object_143DFD250
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014055D760(void*);   // 0x000000014055D760
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000143DFC1F0(void*, void*, void*, void*);   // 0x0000000143DFC1F0
void* sub_0000000143DFDB10(void*);   // 0x0000000143DFDB10

// 0x0000000143DFD250
void sub_0000000143DFD250(Object_143DFD250* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
        return;
    void* pLocal1 = &pArg1->n08;
    Object_143DFD250_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    void* pLocal4 = pArg1->p00;
    void* pLocal5 = sub_000000014033DC20(sub_0000000143DFDB10(pArg3));
    sub_0000000143DFC1F0(pLocal4, nullptr, gszEmptyAssertText, pLocal5);
}
