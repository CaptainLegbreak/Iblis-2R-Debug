// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FE2D0;
struct Object_1416FE2D0_1;
struct Object_1416FE2D0_1
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_1416FE2D0
{
    void* _unk0x00[2];
};

extern char g_000000014ADCF438[];   // 0x000000014ADCF438
int sub_000000014112A500(void*);   // 0x000000014112A500
void sub_0000000141733120(void*);   // 0x0000000141733120
void* sub_000000014174F780(void*, void*, void*);   // 0x000000014174F780
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014176AC40(void*, void*, void*);   // 0x000000014176AC40
void* sub_0000000141778BA0(void*, void*);   // 0x0000000141778BA0
bool sub_0000000141786450(void*, ...);   // 0x0000000141786450

// 0x00000001416FE2D0
int sub_00000001416FE2D0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_000000014112A500(pArg1);
    Object_1416FE2D0 tLocal2;
    Object_1416FE2D0_1 tLocal3;
    sub_000000014174F780(g_000000014ADCF438, &tLocal3, sub_000000014176AC40(&tLocal2, &nLocal1, &pArg2));
    if (0)
        sub_0000000141733120(&tLocal3);
    void* pLocal4;
    if (!tLocal3.n08 && sub_0000000141786450(sub_0000000141778BA0(&pLocal4, pArg1)))
    {
        __debugbreak();
        return 0;
    }
}
