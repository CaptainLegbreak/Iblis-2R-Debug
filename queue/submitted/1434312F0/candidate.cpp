// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434312F0;
struct Object_1434312F0_1;
struct Object_1434312F0_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1434312F0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* _unk0x10[1];
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};

char sub_0000000143431150(void*, int, unsigned short);   // 0x0000000143431150
// iblis: differs its result is read at the size this caller uses
void* sub_0000000143433890(void*, void*, void*, void*);   // 0x0000000143433890
unsigned short sub_0000000143436080(void*);   // 0x0000000143436080

// 0x00000001434312F0
void* sub_00000001434312F0(Object_1434312F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1434312F0 tLocal1;
    sub_0000000143433890(&tLocal1, pArg1->p20, pArg2, pArg3);
    unsigned short nLocal2;
    do
    {
        nLocal2 = sub_0000000143436080(&tLocal1);
    } while (!sub_0000000143431150(pArg1, tLocal1.n18, nLocal2));
    return tLocal1.p08;
}
