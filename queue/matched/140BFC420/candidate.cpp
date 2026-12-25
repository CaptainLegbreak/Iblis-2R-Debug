// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BFC420;
struct Object_140BFC420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_00000001409D68B0(void*, int, int);   // 0x00000001409D68B0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409D6960(void*, int);   // 0x00000001409D6960
int sub_00000001409D6B20(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D6D40(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140BFC420
void sub_0000000140BFC420(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_140BFC420* pArg5)
{
    int nLocal1 = sub_00000001409D6960(pArg2, nArg4);
    pArg5->n00 = sub_00000001409D6B20(nArg1, pArg2, nArg4, nLocal1, 1) >> 8;
    pArg5->n04 = sub_00000001409D6D40(nArg1, pArg2, nArg4, nLocal1, 1) >> 8;
    pArg5->n08 = sub_00000001409D68B0(pArg2, nArg4, nLocal1);
}
