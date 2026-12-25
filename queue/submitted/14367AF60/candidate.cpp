// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367AF60)(void*);
struct Object_14367AF60;
struct Object_14367AF60
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x7F8];
    void* p800;                             // 0x800
};

extern Fn_14367AF60 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_000000014367ABF0(void*);   // 0x000000014367ABF0

// 0x000000014367AF60
void sub_000000014367AF60(Object_14367AF60* pArg1)
{
    if (pArg1)
    {
        gpfn_00000001418A86E8(pArg1->p800);
        for (unsigned int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
        {
            sub_000000014367ABF0(pArg1->ap00[(unsigned long long)nLocal1]);
        }
        gpfn_00000001418A86E8(pArg1);
    }
}
