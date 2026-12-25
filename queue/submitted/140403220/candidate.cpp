// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140403220;
struct Object_140403220
{
    void* _unk0x00[2];
};

extern char g_0000000145BE67F0[];   // 0x0000000145BE67F0
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140407630();   // 0x0000000140407630
void sub_0000000140408E40();   // 0x0000000140408E40
void sub_00000001404B7D40();   // 0x00000001404B7D40
void sub_00000001405F9F40(void*);   // 0x00000001405F9F40
void* sub_00000001406A4C50();   // 0x00000001406A4C50

// 0x0000000140403220
void UIDraw(void* pArg1)
{
    Object_140403220 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145BE67F0, 1);
    if (sub_00000001404032B0(17))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140407630();
    if (sub_00000001404032B0(22))
        sub_00000001406A4C50();
    if (sub_00000001404032B0(8))
        sub_00000001404B7D40();
    sub_00000001405F9F40(pArg1);
    sub_0000000140408E40();
    sub_000000014033AAB0(&tLocal1);
}
