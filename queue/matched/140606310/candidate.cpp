// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140606310;
struct Object_140606310_1;
struct Object_140606310_2;
struct Object_140606310_2
{
    char _unk0x00[0x28];
    float f28;                              // 0x28
};
struct Object_140606310_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
};
struct Object_140606310
{
    char _unk0x00[0x14];
    Object_140606310_1 t14;                 // 0x14
    float f20;                              // 0x20
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
float sub_00000001406C07C0(float, float);   // 0x00000001406C07C0
void* sub_000000014155CF70();   // 0x000000014155CF70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140606310
void sub_0000000140606310(Object_140606310* pArg1, Object_140606310_1* pArg2)
{
    (void)(pArg1 && pArg2 || (_wassert((wchar_t const*)L"ptInst && ptSoundLoc", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 515), 0));
    pArg1->t14 = *pArg2;
    float fLocal1 = ((Object_140606310_2*)sub_000000014155CF70())->f28;
    float fLocal2 = -fLocal1;
    float fLocal3 = *(float*)sub_0000000140539080(&pArg2->n00, &fLocal2, &fLocal1);
    float fLocal4 = -fLocal1;
    float fLocal5 = *(float*)sub_0000000140539080(&pArg2->n04, &fLocal4, &fLocal1);
    pArg1->f20 = sub_00000001406C07C0(fLocal3, fLocal5);
}
