// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143261990)(void*, void*);
struct Object_143261990;
struct Object_143261990_1;
struct Object_143261990_1
{
    char _unk0x00[0x60];
    Fn_143261990 p60;                       // 0x60
};
struct Object_143261990
{
    char _unk0x00[0x10];
    Object_143261990_1* p10;                // 0x10
};

// 0x0000000143261990
int sub_0000000143261990(Object_143261990* pArg1, void* pArg2)
{
    Object_143261990* pLocal1 = pArg1;
    Object_143261990_1* pLocal2 = pLocal1->p10;
    if (pLocal2->p60)
        return pLocal2->p60(pArg1, pArg2);
    else
        return 150;
}
