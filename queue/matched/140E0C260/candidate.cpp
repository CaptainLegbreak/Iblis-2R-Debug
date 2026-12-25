// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E0C260;
struct UNIT;
struct Object_140E0C260
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA10B0(void*, void*, void*, unsigned short);   // 0x0000000140DA10B0

// 0x0000000140E0C260
int sub_0000000140E0C260(Object_140E0C260* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08))
        return 0;
    if (!sub_00000001409A5180(sub_0000000140BC9360(pArg1->p00, pArg1->p10), 39, 0) || sub_00000001409A5180(sub_0000000140BC9360(pArg1->p00, pArg1->p10), 39, 4))
        return 0;
    sub_0000000140DA10B0(pArg1->p00, pArg1->p10, pArg1->p08, 0x4EC9);
    return 1;
}
