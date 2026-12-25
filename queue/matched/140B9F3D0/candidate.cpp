// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140B9F3D0;
struct Object_140B9F3D0_1;
struct Object_140B9F3D0_2;
struct Object_140B9F3D0_2
{
    char _unk0x00[0x10];
};
struct Object_140B9F3D0_1
{
    unsigned char* p00;                     // 0x00
    void* p08;                              // 0x08
};
struct Object_140B9F3D0
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void sub_0000000140C54930(void*, void*, void*);   // 0x0000000140C54930
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9F3D0
bool sub_0000000140B9F3D0(Object_140B9F3D0_1* pArg1, void** pArg2)
{
    if (!*pArg2 || *pArg2 == (void*)-1)
        return true;
    Object_140B9F3D0* pLocal1 = (Object_140B9F3D0*)sub_0000000140B99FF0(*pArg2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 703), 0));
    unsigned char* pLocal2 = pArg1->p00;
    Object_140B9F3D0_2 tLocal3;
    sub_0000000140384160_Arg(&tLocal3, &pLocal1->n0A);
    Buffer tLocal4;
    sub_0000000140C54930(&tLocal4, &tLocal3, pLocal2);
    (void)(!*pArg1->p00 || (_wassert((wchar_t const*)L"!err", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 705), 0));
    bool bLocal5 = sub_000000014066A300(&tLocal4, pArg1->p08);
    FreeBuffer(tLocal4);
    return bLocal5;
}
