// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BCA0;
struct Object_14342D2B0;
struct Object_143431EB0;
struct Object_14342D2B0
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                     // 0x1C0
};

void sub_0000000143431EB0(Object_143431EB0*, int*);   // 0x0000000143431EB0
void sub_00000001434337B0(Object_14342BCA0*, void(*)(void*,void*), void*, int*);   // 0x00000001434337B0
char sub_0000000143433AD0(int);   // 0x0000000143433AD0

// 0x000000014342D2B0
char sub_000000014342D2B0(Object_14342D2B0* pArg1, int* pArg2)
{
    Object_14342D2B0* pLocal1 = pArg1;
    sub_00000001434337B0((Object_14342BCA0*)(&pLocal1->n1C0), (void(*)(void*,void*))sub_0000000143431EB0, pLocal1, pArg2);
    return sub_0000000143433AD0(*pArg2);
}
