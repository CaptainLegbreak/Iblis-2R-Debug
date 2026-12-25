// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_1431FFA90;
struct Object_1431FFA90_1;
struct Object_1431FFA90_2;
struct Object_1431FFA90_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1431FFA90_1
{
    char _unk0x00[0x98];
    Object_1431FD090* p98;                  // 0x98
};
struct Object_1431FFA90
{
    char _unk0x00[0x8];
    Object_1431FFA90_1* p08;                // 0x08
    char _unk0x10[0x68];
    void* p78;                              // 0x78
    char _unk0x80[0x70];
    Object_1431FFA90_2* pF0;                // 0xF0
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001431FFA90
int sub_00000001431FFA90(Object_1431FFA90* pArg1, int nArg2)
{
    Object_1431FD090* pLocal1 = pArg1->p08->p98;
    if (pArg1->pF0->n08 & 1)
    {
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p78);
            pArg1->p78 = nullptr;
        } while (0);
    }
    else
        pArg1->pF0->n08 |= 1;
    int nLocal2;
    pArg1->p78 = sub_00000001431FCDB0(pLocal1, nArg2, &nLocal2);
    return nLocal2;
}
