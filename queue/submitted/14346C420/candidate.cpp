// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346C420;
struct Object_14346C420
{
    char _unk0x00[0xD0];
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_00000001434692A0(void*, void*, void*);   // 0x00000001434692A0
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
void* sub_000000014346BED0(void*, void*, void*, void*);   // 0x000000014346BED0

// 0x000000014346C420
void* sub_000000014346C420(void* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    unsigned short* pLocal1 = nullptr;
    Object_14346C420 tLocal2;
    sub_000000014346A8E0(&tLocal2);
    sub_000000014346BED0(pArg1, pArg2, &tLocal2, pArg4);
    int nLocal3;
    pLocal1 = (unsigned short*)sub_00000001434692A0(&tLocal2, &nLocal3, pArg4);
    sub_00000001434690E0(&tLocal2);
    if (sub_0000000143468F30(*pArg4))
        return nullptr;
    if (nLocal3 == 3 && pLocal1[0] == 0x2205 && pLocal1[1] == 0x2205 && pLocal1[2] == 0x2205)
    {
        pLocal1 = nullptr;
        nLocal3 = 0;
        *pArg4 = 2;
    }
    if (pArg3)
        *pArg3 = nLocal3;
    return pLocal1;
}
