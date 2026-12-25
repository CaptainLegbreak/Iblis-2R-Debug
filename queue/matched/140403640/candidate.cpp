// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140403640;
struct Object_140403640_1;
struct Object_140403640_1
{
    int n00;                                // 0x00
};
struct Object_140403640
{
    char _unk0x00[0x70];
};

extern char g_0000000145BE4690[];   // 0x0000000145BE4690
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_0000000140406550();   // 0x0000000140406550
void* sub_000000014040D830(void*);   // 0x000000014040D830
void sub_000000014040E270(void*);   // 0x000000014040E270
void* sub_0000000140410570(void*);   // 0x0000000140410570
void* sub_0000000140410760(void*);   // 0x0000000140410760
void sub_0000000140410BC0(void*, void*);   // 0x0000000140410BC0

// 0x0000000140403640
bool sub_0000000140403640(unsigned char nArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    Object_140403640 tLocal2;
    sub_000000014040D830(&tLocal2);
    Object_140403640_1* pLocal3 = (Object_140403640_1*)g_0000000145BE4690;
    Object_140403640_1* pLocal4 = pLocal3;
    for (Object_140403640_1* pLocal5 = pLocal3 + 21; pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140403640_1* pLocal6 = pLocal4;
        if (pLocal6->n00 == 12)
        {
            sub_0000000140406550();
            continue;
        }
        if (sub_00000001404032B0(pLocal6->n00))
            sub_0000000140410BC0(&tLocal2, pLocal6);
    }
    Object_140403640* pLocal7 = &tLocal2;
    int* pLocal8 = (int*)sub_0000000140410570(pLocal7);
    for (int* pLocal9 = (int*)sub_0000000140410760(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        int* pLocal10 = pLocal8;
        sub_00000001404035E0(*pLocal10, nArg2);
        bLocal1 = true;
    }
    if (nArg1 && sub_00000001404032B0(10))
    {
        sub_00000001404035E0(10, nArg2);
        bLocal1 = true;
    }
    bool bLocal11 = bLocal1;
    sub_000000014040E270(&tLocal2);
    return bLocal11;
}
