// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
int sub_0000000140C9DCD0(void*, void*, void*);   // 0x0000000140C9DCD0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E3DEC0(void*, void*, void*, int, int);   // 0x0000000140E3DEC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C3CBE0
int sub_0000000140C3CBE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 1;
    if (!pArg3 || !sub_0000000140C9DCD0(pArg1, pLocal1, pArg3))
        return 0;
    int nLocal2 = sub_0000000140AF0030(pArg2);
    int nLocal3 = sub_0000000140AF0260(pArg2);
    sub_0000000140E3DEC0(pArg1, pArg3, pLocal1, nLocal3, nLocal2);
    return 0;
}
