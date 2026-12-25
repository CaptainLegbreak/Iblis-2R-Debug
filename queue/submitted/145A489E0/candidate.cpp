// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A489E0;
struct Object_145A489E0_1;
struct Object_145A489E0_2;
struct Object_145A489E0_3;
struct Object_145A489E0_4;
struct Object_145A489E0_4
{
    Object_145A489E0_4* p00;                // 0x00
    Object_145A489E0_2* p08;                // 0x08
    Object_145A489E0_4* p10;                // 0x10
};
struct Object_145A489E0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_145A489E0_2
{
    char _unk0x00[0x19];
    char c19;                               // 0x19
};
struct Object_145A489E0_1
{
    char _unk0x00[0x8];
    Object_145A489E0_3* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_145A489E0
{
    char _unk0x00[0x8];
    Object_145A489E0_4* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000145A48BD0(void*, void*, void*, unsigned char);   // 0x0000000145A48BD0
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170
void* sub_0000000145A4F1A0(void*);   // 0x0000000145A4F1A0
void* sub_0000000145A4F7D0(void*);   // 0x0000000145A4F7D0
void* sub_0000000145A4F810(void*);   // 0x0000000145A4F810

// 0x0000000145A489E0
void sub_0000000145A489E0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_145A489E0* pLocal1 = (Object_145A489E0*)sub_0000000145A4F170(pArg1);
    Object_145A489E0_1* pLocal2 = (Object_145A489E0_1*)sub_0000000145A4F1A0(pArg2);
    Object_145A489E0_2* pLocal3 = (Object_145A489E0_2*)sub_0000000145A48BD0(pArg1, pLocal2->p08->p08, pLocal1->p08, nArg3);
    pLocal1->p08->p08 = pLocal3;
    pLocal1->p10 = pLocal2->p10;
    if (!pLocal1->p08->p08->c19)
    {
        Object_145A489E0_4* pLocal4 = (Object_145A489E0_4*)sub_0000000145A4F810(pLocal1->p08->p08);
        pLocal1->p08->p00 = pLocal4;
        Object_145A489E0_4* pLocal5 = (Object_145A489E0_4*)sub_0000000145A4F7D0(pLocal1->p08->p08);
        pLocal1->p08->p10 = pLocal5;
        return;
    }
    pLocal1->p08->p00 = pLocal1->p08;
    pLocal1->p08->p10 = pLocal1->p08;
}
