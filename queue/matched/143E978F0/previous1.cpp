// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E978F0;
struct Object_143E978F0_1;
struct Object_143E978F0_2;
struct Object_143E978F0_2
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_143E978F0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x8B];
    unsigned char n90;                      // 0x90
};
struct Object_143E978F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x8F];
    unsigned char nB0;                      // 0xB0
};

bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143E97510(void*, void*, void*);   // 0x0000000143E97510
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290

// 0x0000000143E978F0
int sub_0000000143E978F0(Object_143E978F0_2* pArg1, Object_143E978F0* pArg2)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"ptGfxNode", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x45B), 0));
    (void)(sub_0000000143EA01D0(&pArg2->nB0) || (_wassert((wchar_t const*)L"ptGfxNode->tGfxBlock.data", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x45C), 0));
    if (!pArg2 || !sub_0000000143EA01D0(&pArg2->nB0))
        return 0;
    Object_143E978F0_1* pLocal1 = (Object_143E978F0_1*)(&pArg2->n20);
    void* pLocal2 = sub_0000000143EA0290(&pLocal1->n90);
    if (sub_0000000140490EA0(pLocal2))
    {
        pArg1->n38 = pLocal1->n04;
        return sub_0000000143E97510(pArg1, pLocal1, sub_0000000140491150(pLocal2));
    }
    return 0;
}
