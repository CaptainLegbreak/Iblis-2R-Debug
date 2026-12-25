// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EE7AD0;
struct UNIT;
struct Object_140EE7AD0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(void*, void*, int);   // 0x0000000140CC9980
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140E8F3A0(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140EE7AD0
void sub_0000000140EE7AD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7AD0* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    pLocal1 = (UNIT*)sub_0000000140E8F3A0(pArg1, pArg2, &nLocal2, &nLocal3);
    if (pLocal1 && nLocal2 < 25)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 50);
}
