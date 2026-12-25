// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E4240;
struct Object_1439E4350;
struct Object_1439E4240
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1439E4350
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    void* p60;                              // 0x60
    unsigned long long n68;                 // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};

extern char g_00000001483C4F78[];   // 0x00000001483C4F78
bool sub_000000014033EB80(void*, void*);   // 0x000000014033EB80
void* sub_00000001439E0A40(void*);   // 0x00000001439E0A40
void* sub_00000001439E40E0(void*, void*);   // 0x00000001439E40E0
void* sub_00000001439E4350(Object_1439E4350*, void*);   // 0x00000001439E4350

// 0x00000001439E4240
void* sub_00000001439E4240(Object_1439E4350* pArg1, Object_1439E4240* pArg2)
{
    sub_00000001439E4350(pArg1, pArg2);
    pArg1->p00 = g_00000001483C4F78;
    void* pLocal1 = &pArg1->n58;
    sub_00000001439E40E0(pLocal1, nullptr);
    pArg1->p60 = nullptr;
    pArg1->n68 = 16;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    unsigned long long nLocal2 = (unsigned long long)(long long)sub_00000001439E0A40(pArg2->p20) >> 1;
    if (nLocal2 > pArg1->n68)
        pArg1->n68 = nLocal2;
    sub_000000014033EB80(pArg1, nullptr);
    return pArg1;
}
