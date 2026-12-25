// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143483550;
struct Object_143483550_1;
struct Object_143483550_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_143483550
{
    Object_143483550_1* p00;                // 0x00
    int n08;                                // 0x08
    char c0C;                               // 0x0C
};

void sub_00000001434822A0(void*, unsigned int, int, void*);   // 0x00000001434822A0
void sub_0000000143482320(void*, unsigned int, unsigned int, int, char, void*);   // 0x0000000143482320
char sub_00000001434855A0(int);   // 0x00000001434855A0

// 0x0000000143483550
char sub_0000000143483550(Object_143483550* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_143483550* pLocal1 = pArg1;
    if (nArg4 != pLocal1->p00->n24)
    {
        if (pLocal1->c0C)
            --nArg3;
        if (nArg2 == nArg3)
            sub_00000001434822A0(pLocal1->p00, nArg2, nArg4, &pLocal1->n08);
        else
            sub_0000000143482320(pLocal1->p00, nArg2, nArg3, nArg4, 1, &pLocal1->n08);
        return sub_00000001434855A0(pLocal1->n08);
    }
    else
        return 1;
}
