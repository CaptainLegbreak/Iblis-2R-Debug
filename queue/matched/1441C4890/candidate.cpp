// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1441C4890)(void*, void*, void*);
struct Object_1441C4890;
struct Object_1441C5620;
struct Object_1441D0E70;
struct Object_1441C4890
{
    char _unk0x00[0x10];
    Fn_1441C4890 p10;                       // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    Object_1441D0E70* p78;                  // 0x78
};
struct Object_1441C5620
{
    char _unk0x00[0x8];
    Object_1441C4890* p08;                  // 0x08
};

int sub_00000001441C5620(Object_1441C5620*);   // 0x00000001441C5620
int sub_00000001441D0E70(Object_1441D0E70*);   // 0x00000001441D0E70

// 0x00000001441C4890
int sub_00000001441C4890(Object_1441C5620* pArg1, long long* pArg2)
{
    if (!pArg1->p08->p10)
        return 0;
    if (pArg1->p08->p10(pArg1, pArg2, pArg1->p08->p68))
        return 0;
    if (!sub_00000001441D0E70(pArg1->p08->p78))
        return 0;
    *pArg2 = *pArg2 - (unsigned long long)(unsigned int)sub_00000001441C5620(pArg1);
    return 1;
}
