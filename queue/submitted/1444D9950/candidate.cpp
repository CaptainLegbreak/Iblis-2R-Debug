// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D9950;
struct Object_1444D9950_1;
struct Object_1444D9950_1
{
    char _unk0x00[0x948];
};
struct Object_1444D9950
{
    char _unk0x00[0xB20D8];
    void* pB20D8;                           // 0xB20D8
    char _unk0xB20E0[0x688];
    unsigned char nB2768;                   // 0xB2768
    char _unk0xB2769[0x6B7];
    int nB2E20;                             // 0xB2E20
    char _unk0xB2E24[0x1204];
    Object_1444D9950_1 atB4028[1];          // 0xB4028
};

int sub_00000001444DAF70(void*);   // 0x00000001444DAF70
void sub_00000001444DB240(void*, void*);   // 0x00000001444DB240

// 0x00000001444D9950
void sub_00000001444D9950(Object_1444D9950* pArg1)
{
    if (sub_00000001444DAF70(pArg1))
    {
        for (int nLocal1 = 0; nLocal1 < pArg1->nB2E20; ++nLocal1)
        {
            sub_00000001444DB240(&pArg1->atB4028[nLocal1], pArg1->pB20D8);
        }
        return;
    }
    sub_00000001444DB240(&pArg1->nB2768, pArg1->pB20D8);
}
