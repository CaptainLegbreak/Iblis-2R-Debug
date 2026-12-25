// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000142B661A0(void*, int, void*);   // 0x0000000142B661A0
void sub_0000000142B663D0(void*, int, void*);   // 0x0000000142B663D0

// 0x0000000142B66250
void sub_0000000142B66250(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    sub_0000000142B661A0(pArg1, nArg2, pArg3);
    for (int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        Buffer tLocal2;
        sub_000000014052EE80(&tLocal2);
        sub_00000001404109E0(&tLocal2, (void*)"%d", nLocal1);
        sub_0000000142B663D0(pArg1, nArg2, sub_000000014033DC20(&tLocal2));
        FreeBuffer(tLocal2);
    }
}
