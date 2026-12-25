// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435E4980;
struct Object_1435E4980_1;
struct Object_1435E4980_1
{
    char _unk0x00[0x8];
    Object_1435E4980* p08;                  // 0x08
};
struct Object_1435E4980
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
};

bool sub_00000001435682C0(void*, void*, void*);   // 0x00000001435682C0
bool sub_00000001435E6450(void*, void*, void*, void*);   // 0x00000001435E6450
bool sub_00000001435E64D0(void*, void*, void*, void*);   // 0x00000001435E64D0
bool sub_00000001435E67D0(void*, void*, void*, void*);   // 0x00000001435E67D0
bool sub_00000001435E6910(void*, void*, void*, void*);   // 0x00000001435E6910

// 0x00000001435E4980
bool sub_00000001435E4980(Object_1435E4980_1* pArg1, unsigned char* pArg2, long long nArg3, void* pArg4, void* pArg5)
{
    unsigned int nLocal1 = (unsigned int)(nArg3 - (long long)pArg2);
    switch (Byte(*pArg2))
    {
    case Byte(97):
        if (sub_00000001435682C0(pArg2, (void*)"archives", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6450((void*)"archives", &pArg4, pArg5, &pArg1->p08->n00);
        if (sub_00000001435682C0(pArg2, (void*)"archives-index-size", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E64D0((void*)"archives-index-size", &pArg4, pArg5, &pArg1->p08->n18);
        if (sub_00000001435682C0(pArg2, (void*)"archive-group", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E67D0((void*)"archive-group", &pArg4, pArg5, &pArg1->p08->n60);
        if (sub_00000001435682C0(pArg2, (void*)"archive-group-index-size", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6910((void*)"archive-group-index-size", &pArg4, pArg5, &pArg1->p08->n70);
        break;
    case Byte(102):
        if (sub_00000001435682C0(pArg2, (void*)"file-index", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E67D0((void*)"file-index", &pArg4, pArg5, &pArg1->p08->n90);
        if (sub_00000001435682C0(pArg2, (void*)"file-index-size", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6910((void*)"file-index-size", &pArg4, pArg5, &pArg1->p08->nA0);
        break;
    case Byte(112):
        if (sub_00000001435682C0(pArg2, (void*)"patch-archives", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6450((void*)"patch-archives", &pArg4, pArg5, &pArg1->p08->n30);
        if (sub_00000001435682C0(pArg2, (void*)"patch-archives-index-size", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E64D0((void*)"patch-archives-index-size", &pArg4, pArg5, &pArg1->p08->n48);
        if (sub_00000001435682C0(pArg2, (void*)"patch-archive-group", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E67D0((void*)"patch-archive-group", &pArg4, pArg5, &pArg1->p08->n78);
        if (sub_00000001435682C0(pArg2, (void*)"patch-archive-group-index-size", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6910((void*)"patch-archive-group-index-size", &pArg4, pArg5, &pArg1->p08->n88);
        if (sub_00000001435682C0(pArg2, (void*)"patch-file-index", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E67D0((void*)"patch-file-index", &pArg4, pArg5, &pArg1->p08->nA8);
        if (sub_00000001435682C0(pArg2, (void*)"patch-file-index-size", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6910((void*)"patch-file-index-size", &pArg4, pArg5, &pArg1->p08->nB8);
    }
    return true;
}
