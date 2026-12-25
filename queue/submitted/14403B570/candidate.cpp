// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403B570)(void*, int, int, void*);
struct Object_14403B570;
struct Object_14403B570_1;
struct Object_14403B570_2;
struct Object_14403B570_3;
struct Object_14403B570_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14403B570_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14403B570_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14403B570
{
    char _unk0x00[0xC8];
    Fn_14403B570 pC8;                       // 0xC8
};

bool sub_0000000144044D40(void*, void*);   // 0x0000000144044D40
bool sub_0000000144044D90(void*, void*);   // 0x0000000144044D90
void* sub_0000000144049F50(void*, void*);   // 0x0000000144049F50
void* sub_000000014404A030(void*, void*);   // 0x000000014404A030
void* sub_000000014404A220(void*);   // 0x000000014404A220
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
void sub_000000014404F8C0(void*, void*);   // 0x000000014404F8C0
void* sub_000000014404FE00(void*);   // 0x000000014404FE00

// 0x000000014403B570
bool sub_000000014403B570(Object_14403B570* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000144044D40(pArg2, nullptr) || sub_0000000144044D90(sub_000000014404A220(pArg2), nullptr))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xD73, 2, (void*)"Attempted to get custom rolloff points from a empty/null reference");
        return false;
    }
    Object_14403B570_1* pLocal1 = (Object_14403B570_1*)sub_000000014404EC30(sub_000000014404A220(pArg2));
    sub_000000014404F8C0(pArg3, sub_000000014404FE00(&pLocal1->n00));
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_000000014404FE00(&pLocal1->n00); ++nLocal2)
    {
        Object_14403B570_1* pLocal3 = pLocal1;
        Object_14403B570_2* pLocal4 = (Object_14403B570_2*)sub_000000014404A030(pLocal3, (void*)nLocal2);
        Object_14403B570_3* pLocal5 = (Object_14403B570_3*)sub_0000000144049F50(pArg3, (void*)nLocal2);
        pLocal5->f00 = pLocal4->f00;
        pLocal5->f04 = pLocal4->f04;
    }
    return true;
}
