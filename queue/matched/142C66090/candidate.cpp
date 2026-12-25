// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0xC0];
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_00000001411E04F0(void*);   // 0x00000001411E04F0
void* sub_000000014121C0D0(void*, void*);   // 0x000000014121C0D0
void* sub_0000000142C52510(void*, void*);   // 0x0000000142C52510
void* sub_0000000142C758C0(void*);   // 0x0000000142C758C0

// 0x0000000142C66090
bool sub_0000000142C66090(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C758C0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_00000001411E04F0(pArg2))
    {
        Buffer tLocal2;
        void* pLocal3 = sub_000000014121C0D0(pArg2, &tLocal2);
        int nLocal4 = 272;
        MoveFrom(sub_0000000142C52510(&nLocal4, &pLocal1), pLocal3);
        FreeBuffer(tLocal2);
        bool bLocal5 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal6;
}
