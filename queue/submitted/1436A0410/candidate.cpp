// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A0410)(void*);
struct z_stream_s;
struct z_stream_s
{
    void* p00;                              // 0x00
};

extern Fn_1436A0410 gpfn_00000001418A86E8;   // 0x0000000149ADA078
int sub_00000001436A03B0(void*, void*);   // 0x00000001436A03B0
int sub_00000001437FBE70(z_stream_s*);   // 0x00000001437FBE70

// 0x00000001436A0410
int sub_00000001436A0410(void* pArg1, z_stream_s* pArg2, int* pArg3, int nArg4)
{
    if (*pArg3 == 4)
    {
        do
        {
            gpfn_00000001418A86E8(pArg2->p00);
            pArg2->p00 = nullptr;
        } while (0);
    }
    if (*pArg3 != 0)
    {
        if (sub_00000001437FBE70(pArg2) && nArg4 == 0)
            nArg4 = sub_00000001436A03B0(pArg1, pArg2);
        *pArg3 = 0;
    }
    return nArg4;
}
