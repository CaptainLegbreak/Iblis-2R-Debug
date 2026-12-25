// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Static_149D3DCB0;
struct UNIT;
struct Static_149D3DCB0
{
    Static_149D3DCB0(int);   // 0x00000001404268D0
    void* _unk0x00[313];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404210A0(void*);   // 0x00000001404210A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0

// 0x0000000140422BC0
void* sub_0000000140422BC0()
{
    static Static_149D3DCB0 s_t149D3DCB0(sub_000000014039CEC0(sub_0000000140367E00()) ? PATH_GetPrecisionX((D2DynamicPathStrc const*)UNITS_GetSeed(sub_000000014039CEC0(sub_0000000140367E00()))) : (int)sub_00000001404210A0(nullptr));
    return &s_t149D3DCB0;
}
