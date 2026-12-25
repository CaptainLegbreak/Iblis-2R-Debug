// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB39D0;
struct Object_142EB39D0_1;
struct Object_142EB39D0_1
{
    void* p00;                              // 0x00
    Object_142EB39D0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_142EB39D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410629A0(void*, void*);   // 0x00000001410629A0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_0000000142EB3640(void*, void*);   // 0x0000000142EB3640
void* sub_0000000142EB39C0(void*);   // 0x0000000142EB39C0
void* sub_0000000142EB3C10(void*);   // 0x0000000142EB3C10
void sub_0000000142EB45C0(void*, void*);   // 0x0000000142EB45C0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142EB39D0
void* sub_0000000142EB39D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(168);
    Object_142EB39D0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000142EB39C0(pArg2);
        pLocal2 = (Object_142EB39D0*)sub_0000000142EB3640(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_142EB39D0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_142EB39D0_1 tLocal6;
    sub_0000000142EB3C10(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000142EB45C0(&tLocal6, pLocal5);
    sub_00000001410629A0(pArg1, &tLocal6);
    sub_0000000141066AE0(&tLocal6);
    return pArg1;
}
