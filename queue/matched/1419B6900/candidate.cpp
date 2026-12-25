// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1419B6900)(void*);
struct Object_1419B6900;
struct Object_1419B6900_1;
struct Object_1419B6900_1
{
    Fn_1419B6900 p00;                       // 0x00
    void* p08;                              // 0x08
};
struct Object_1419B6900
{
    void* _unk0x00[2];
};

extern char g_00000001460106C0[];   // 0x00000001460106C0
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0

// 0x00000001419B6900
bool sub_00000001419B6900(Object_1419B6900_1* pArg1, unsigned char nArg2)
{
    Object_1419B6900 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001460106C0, 1);
    pArg1->p00(pArg1->p08);
    bool bLocal2 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal2;
}
