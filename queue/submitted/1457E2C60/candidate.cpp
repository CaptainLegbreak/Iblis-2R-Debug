// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E2C60;
struct Object_1457E2C60
{
    void* _unk0x00[3];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
bool sub_00000001457E2A80(void*, void*, void*);   // 0x00000001457E2A80
void* sub_00000001457E3A00(void*, void*, void*, void*, void*);   // 0x00000001457E3A00

// 0x00000001457E2C60
bool sub_00000001457E2C60(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457E2C60 tLocal1;
    unsigned char nLocal2;
    bool bLocal3 = sub_00000001457E2A80(pArg1, pArg2, sub_00000001457E3A00(&tLocal1, sub_0000000140362620(pArg3), (void*)((long long)sub_0000000140362620(pArg3) + (long long)sub_000000014033EFC0(pArg3)), sub_0000000140383E30(&nLocal2), nullptr));
    sub_00000001403871B0(&tLocal1);
    return bLocal3;
}
