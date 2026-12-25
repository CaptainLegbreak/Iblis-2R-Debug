// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BB370;
struct Object_1431BB370_1;
struct Object_1431BB370_1
{
    char _unk0x00[0x38];
};
struct Object_1431BB370
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
    void* ap18[1];                          // 0x18
    char _unk0x20[0x10];
    Object_1431BB370_1 at30[1];             // 0x30
    char _unk0x68[0x70];
    void* apD8[1];                          // 0xD8
    char _unk0xE0[0x10];
    void* pF0;                              // 0xF0
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000143199690(void*);   // 0x0000000143199690
void* sub_000000014319A4F0(void*);   // 0x000000014319A4F0
void* sub_000000014319A600(void*);   // 0x000000014319A600

// 0x00000001431BB370
void* sub_00000001431BB370(Object_1431BB370* pArg1, void* pArg2)
{
    VectorConstructorIterator(pArg1->at30, 56, 3, (void(*)(void*))sub_0000000143199690);
    pArg1->pF0 = (void*)"Structured Buffer";
    for (unsigned int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1->ap00[(int)nLocal1] = nullptr;
        pArg1->ap18[(int)nLocal1] = nullptr;
        pArg1->apD8[(int)nLocal1] = nullptr;
        long long nLocal2 = (long long)sub_000000014319A600(pArg1->at30) << 3;
        void* pLocal3 = sub_000000014319A4F0(&pArg1->at30[(int)nLocal1]);
        sub_00000001403361E0(pLocal3, (void*)nLocal2);
    }
    pArg1->pF0 = pArg2;
    return pArg1;
}
