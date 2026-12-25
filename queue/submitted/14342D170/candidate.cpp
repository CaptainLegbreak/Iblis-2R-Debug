// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14342D170)(void*, int);
struct Object_14342D170;
struct Object_14342D170_1;
struct Object_14342D170_2;
struct Object_14342D170_2
{
    void* p00;                              // 0x00
    Fn_14342D170 p08;                       // 0x08
};
struct Object_14342D170_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_14342D170
{
    void* _unk0x00[2];
};

bool sub_0000000143431C90(void*, int, int, unsigned int);   // 0x0000000143431C90
void* sub_0000000143433990(void*, void*, void*);   // 0x0000000143433990
void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860

// 0x000000014342D170
void sub_000000014342D170(Object_14342D170_1* pArg1, Object_14342D170_2* pArg2, void* pArg3)
{
    Object_14342D170 tLocal1;
    sub_0000000143433990(&tLocal1, pArg1, pArg2);
    sub_0000000143435860(pArg1->p20, nullptr, (void*)sub_0000000143431C90, &tLocal1);
    for (unsigned short nLocal2 = 0xAC00; nLocal2 < 0xD7A4; nLocal2 += 28)
    {
        pArg2->p08(pArg2->p00, nLocal2);
        pArg2->p08(pArg2->p00, nLocal2 + 1);
    }
    pArg2->p08(pArg2->p00, 0xD7A4);
}
