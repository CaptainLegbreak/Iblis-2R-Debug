// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140856A00;
struct Object_140856A00
{
    char _unk0x00[0x20];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000140850440(void*, void*, void*, void*, int, int, void*, int, void*, unsigned char);   // 0x0000000140850440
void sub_0000000140850AA0(void*, void*, void*, void*, void*, void*);   // 0x0000000140850AA0
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0

// 0x0000000140856A00
void sub_0000000140856A00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg8 = 0;
    sub_0000000140850440(pArg2, &nLocal1, &nLocal2, pArg8, 0, 0, pArg3, 0, nullptr, 0);
    int nLocal3 = sub_0000000140860CA0(nArg1, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA32));
    nLocal1 += nLocal1 * nLocal3 / 100;
    nLocal2 += nLocal2 * nLocal3 / 100;
    sub_0000000140850AA0(pArg2, &nLocal1, &nLocal2, pArg8, nullptr, pArg3);
    Object_140856A00 tLocal4;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
    sub_0000000140387B90(pArg6, &tLocal4);
}
