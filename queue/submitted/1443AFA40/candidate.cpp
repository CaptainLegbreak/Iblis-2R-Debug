// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443AFA40)(void*, void*, void*, int);
struct Object_1443AFA40;
struct Object_1443AFA40
{
    char _unk0x00[0x3810];
    Fn_1443AFA40 p3810;                     // 0x3810
    void* p3818;                            // 0x3818
};

// 0x00000001443AFA40
int sub_00000001443AFA40(Object_1443AFA40* pArg1, unsigned char* pArg2)
{
    if (pArg1->p3810)
    {
        void* pLocal1;
        pArg1->p3810(pArg1->p3818, pArg2, &pLocal1, 3);
        pArg2 = (unsigned char*)(&pLocal1);
    }
    return pArg2[0] + (pArg2[1] << 8) + (pArg2[2] << 16);
}
