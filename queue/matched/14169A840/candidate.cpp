// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_14169A840;
struct Object_14169A840
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x3C8];
    void* p3C8;                             // 0x3C8
    unsigned char n3D0;                     // 0x3D0
    unsigned char n3D1;                     // 0x3D1
    char _unk0x3D2[0x6];
    void* p3D8;                             // 0x3D8
    char _unk0x3E0[0x8];
    void* p3E8;                             // 0x3E8
    char _unk0x3F0[0x10];
    void* p400;                             // 0x400
};

extern char g_0000000145FBDF59[];   // 0x0000000145FBDF59
extern char g_0000000145FBDF5A[];   // 0x0000000145FBDF5A
extern char g_0000000149A1D1F0[];   // 0x0000000149A1D1F0
extern char g_0000000149A1D2C4[];   // 0x0000000149A1D2C4
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0_Arg(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
class UISystem
{
public:
    static bool InFrontEnd();   // 0x000000014158F9C0
};
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void sub_000000014169B9A0(void*, void*);   // 0x000000014169B9A0
void sub_000000014169F940(void*);   // 0x000000014169F940
void* sub_00000001416A04B0(void*);   // 0x00000001416A04B0
void sub_00000001416B4BF0(void*, void*);   // 0x00000001416B4BF0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014169A840
void sub_000000014169A840(D2UIWidgetStrc* pArg1)
{
    if (pArg1->p400)
    {
        void* pLocal1 = pArg1->p400;
        Object_14169A840 tLocal2;
        sub_0000000140384160_Arg(&tLocal2, g_0000000145FBDF59);
        sub_00000001415D8460(pLocal1, &tLocal2);
    }
    if (pArg1->p3E8)
    {
        void* pLocal3 = pArg1->p3E8;
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0_Arg(&tLocal4, (void const*)g_0000000145FBDF5A, (unsigned long long)sub_0000000140335370(&nLocal5));
        sub_00000001416B4BF0(pLocal3, &tLocal4);
        FreeBuffer(tLocal4);
    }
    if (sub_00000001416A04B0(g_0000000149A1D2C4))
        sub_000000014169B9A0(pArg1, g_0000000149A1D1F0);
    if (!UISystem::InFrontEnd())
        sub_00000001404D6190(0, 1);
    if (pArg1->p3C8)
        sub_000000014169F940(pArg1->p3C8);
    pArg1->n3D0 = 0;
    pArg1->n3D1 = 0;
    void* pLocal6 = (void*)TIME_GetNanoseconds();
    pArg1->p3D8 = pLocal6;
    sub_00000001415F20C0(pArg1);
}
