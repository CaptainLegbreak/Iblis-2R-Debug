// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370B4D0;
struct Object_14370B4D0_1;
struct Object_14370B4D0_2;
struct Object_14370B4D0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_14370B4D0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_14370B4D0
{
    Object_14370B4D0_1* p00;                // 0x00
    Object_14370B4D0_2* p08;                // 0x08
    unsigned char* p10;                     // 0x10
    char c18;                               // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};

void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0

// 0x000000014370B4D0
void sub_000000014370B4D0(Object_14370B4D0* pArg1, int nArg2)
{
    unsigned char nLocal1 = pArg1->p00->n04 & nArg2 ? true : false;
    unsigned char nLocal2 = pArg1->p08->n04 & nArg2 ? true : false;
    if (nLocal1 && !nLocal2)
    {
        sub_00000001436F0FF0(pArg1->p20, 20, (void*)(long long)pArg1->c18, (void*)(long long)nArg2, nullptr, nullptr);
        *pArg1->p10 = 1;
        return;
    }
    if (nLocal2 && !nLocal1)
    {
        sub_00000001436F0FF0(pArg1->p20, 19, (void*)(long long)pArg1->c18, (void*)(long long)nArg2, nullptr, nullptr);
        *pArg1->p10 = 1;
    }
}
