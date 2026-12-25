// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145334F40;
struct Object_145334F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_00000001453353D0(void*);   // 0x00000001453353D0
bool sub_00000001453354F0();   // 0x00000001453354F0
bool sub_00000001453358E0(void*, void*, unsigned int, int);   // 0x00000001453358E0
int sub_0000000145335BC0(void*, void*, int);   // 0x0000000145335BC0
void sub_0000000145335E20(void*);   // 0x0000000145335E20

// 0x0000000145334F40
unsigned char sub_0000000145334F40(Object_145334F40* pArg1, int nArg2, int nArg3)
{
    if (!sub_00000001453354F0())
        return 0;
    Object_145334F40* pLocal1 = pArg1;
    void* pLocal2 = &pLocal1->n10;
    if ((unsigned long long)(unsigned int)nArg2 < 24)
    {
        sub_00000001417D5050((void*)"WAM too small\n");
        return 0;
    }
    sub_00000001453353D0(pLocal2);
    sub_0000000145335E20(&pLocal1->n00);
    int nLocal3 = sub_0000000145335BC0(pLocal2, pLocal2, (int)((unsigned long long)(unsigned int)nArg2 - 16));
    if (nLocal3 != 0)
    {
        sub_00000001417D5050((void*)"Failed to encrypt WAM message: %d\n", nLocal3);
        return 0;
    }
    if (!sub_00000001453358E0(nullptr, pArg1, nArg2, nArg3))
    {
        sub_00000001417D5050((void*)"Failed to write WAM message\n");
        return 0;
    }
    sub_00000001417D5050((void*)"Sent WAM Hello message (%u bytes)\n", nArg2);
    return 1;
}
