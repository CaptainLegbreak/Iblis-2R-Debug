// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114C9F0;
struct Object_14114C9F0_1;
struct Object_14114C9F0_2;
struct UNIT;
struct Object_14114C9F0_2
{
    char _unk0x00[0x10];
};
struct Object_14114C9F0_1
{
    char _unk0x00[0x60];
};
struct Object_14114C9F0
{
    char _unk0x00[0x10];
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_0000000141145420(void*, void*, void*, void*, unsigned int);   // 0x0000000141145420
void* sub_00000001413AE380(void*);   // 0x00000001413AE380
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014114C9F0
void sub_000000014114C9F0(void* pArg1, UNIT* pArg2, unsigned int* pArg3)
{
    if (UnitGetType(pArg2))
        return;
    Object_14114C9F0 tLocal1;
    sub_000000014113DD30(pArg1, &tLocal1, pArg2, 1, 0);
    Object_14114C9F0_1 tLocal2;
    tLocal2 = *(Object_14114C9F0_1*)sub_00000001413AE380(sub_000000014067B010(&tLocal1));
    unsigned int nLocal3 = *pArg3;
    LogWrite((char const*)"UnitTranslation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xE91, (char const*)"Requesting more mirrored blades than the default size of the list. Requested: %u, Default Size: %u. Ask an engineer to increase the starting size because of performance!", *pArg3, 4);
    (void)(*pArg3 <= 4 || (_wassert((wchar_t const*)L"setMirroredBladesData.numMirrors <= MirroredWeaponComponent::StartingMirroredInstancesSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xE92), 0));
    Object_14114C9F0_2 tLocal4;
    Object_14114C9F0_2* pLocal5 = &tLocal4;
    sub_0000000141145420(pArg1, pArg2, sub_0000000140675AB0(pLocal5, &tLocal1), &tLocal2, nLocal3);
    sub_0000000140679190(&tLocal1);
}
