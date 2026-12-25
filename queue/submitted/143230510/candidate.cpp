// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143230510)(void*, int);
struct Object_143230510;
struct Object_143230510_1;
struct Object_143230510_2;
struct Object_143230510_2
{
    char _unk0x00[0x10];
    Fn_143230510 p10;                       // 0x10
};
struct Object_143230510_1
{
    char _unk0x00[0x10E0];
    Object_143230510_2* p10E0;              // 0x10E0
};
struct Object_143230510
{
    char _unk0x00[0x3A8];
    Object_143230510_1* p3A8;               // 0x3A8
};

// 0x0000000143230510
void sub_0000000143230510(Object_143230510** pArg1, int nArg2)
{
    Object_143230510* pLocal1 = *pArg1;
    Object_143230510_1* pLocal2 = pLocal1->p3A8;
    Object_143230510_2* pLocal3 = pLocal2->p10E0;
    pLocal3->p10(pArg1, nArg2);
}
