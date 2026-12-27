// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1432B3A10;
struct D3D12_RENDER_PASS_BEGINNING_ACCESS;
struct Object_14336BAC0_1;
struct Object_14336BAC0_2;
struct Object_14336BAC0_3;
struct Object_14336BAC0_4;
struct Object_14336BAC0_4
{
    void* _unk0x00[3];
};
struct Object_14336BAC0_3
{
    char _unk0x00[0x14];
};
struct Object_14336BAC0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14336BAC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct D3D12_RENDER_PASS_BEGINNING_ACCESS
{
    int Type;                               // 0x00
    Object_14336BAC0_3 Clear;               // 0x04
};

extern int g_00000001481A4E00[];   // 0x00000001481A4E00
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
void* sub_00000001433650F0(void*, unsigned char, unsigned char);   // 0x00000001433650F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014336BAC0
void sub_000000014336BAC0(void* pArg1, D3D12_RENDER_PASS_BEGINNING_ACCESS* beginningAccess, Object_14336BAC0_2** attachment, Object_14336BAC0_1* action)
{
    beginningAccess->Type = g_00000001481A4E00[(unsigned long long)(unsigned int)action->n00];
    if (Byte(action->n00) == Byte(2))
    {
        Object_14336BAC0_2* renderTargetView = *attachment;
        unsigned char format = sub_00000001432B3A10((Object_1432B3A10*)(&renderTargetView->n28));
        Object_14336BAC0_3 tLocal3;
        Object_14336BAC0_4 tLocal4;
        tLocal3 = *(Object_14336BAC0_3*)sub_00000001433650F0(&tLocal4, format, action->n10);
        beginningAccess->Clear = tLocal3;
    }
}
