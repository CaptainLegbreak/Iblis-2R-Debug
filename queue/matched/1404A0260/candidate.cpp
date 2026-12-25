// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
unsigned short sub_0000000140AE7010(void*, float, unsigned char);   // 0x0000000140AE7010
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404A0260
void sub_00000001404A0260(void* pArg1, void* pArg2, float fArg3, unsigned char nArg4)
{
    unsigned short nLocal1 = sub_0000000140AE7010(pArg2, fArg3, nArg4);
    int nLocal2 = 66;
    int nLocal3;
    sub_000000014049B7B0(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal3, &nLocal2)), pArg1, nLocal1, 0);
}
