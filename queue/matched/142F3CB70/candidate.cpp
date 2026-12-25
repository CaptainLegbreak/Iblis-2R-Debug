// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142F3CB70)(void*);
struct Buffer;
struct D2Record141374A40Strc;
struct Object_142F3CB70;
struct Object_142F3CB70
{
    char _unk0x00[0x40];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
// iblis: differs its result is used here
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142F24DD0(void*, void*);   // 0x0000000142F24DD0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930

// 0x0000000142F3CB70
void sub_0000000142F3CB70(void* pArg1, void* pArg2, D2Record141374A40Strc* pArg3, int nArg4, Fn_142F3CB70 pArg5)
{
    sub_00000001429974F0(pArg1);
    Object_142F3CB70 tLocal1;
    tLocal1 = *(Object_142F3CB70*)sub_00000001406E8540(pArg3);
    Buffer tLocal2;
    void* pLocal3 = sub_000000014376F930(&tLocal2, nArg4);
    Buffer tLocal4;
    void* pLocal5 = sub_000000014144B080(&tLocal4, pArg2, (void*)" ");
    Buffer tLocal6;
    sub_0000000140335390(&tLocal6, sub_0000000140583010(pLocal5, pLocal3));
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    bool bLocal7 = sub_00000001429596E0(sub_000000014033DC20(&tLocal6), 4);
    if (bLocal7)
    {
        sub_0000000142F24DD0(sub_000000014033DC20(&tLocal6), &tLocal1);
        sub_000000014106FAB0(pArg3, &tLocal1);
        pArg5(pArg1);
        sub_0000000142959A60();
    }
    sub_00000001429975D0();
    FreeBuffer(tLocal6);
}
