// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143483B70;
struct Object_143483B70
{
    char _unk0x00[0x23300];
    int* p23300;                            // 0x23300
    char _unk0x23308[0x24];
    char c2332C;                            // 0x2332C
};

int sub_0000000143483AB0(void*, int, unsigned char);   // 0x0000000143483AB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143483B70
void sub_0000000143483B70(Object_143483B70* pArg1, int nArg2, unsigned char nArg3, int nArg4, int* pArg5)
{
    if (!pArg1 || pArg1->c2332C)
    {
        *pArg5 = 30;
        return;
    }
    int nLocal1 = sub_0000000143483AB0(pArg1, nArg2, nArg3);
    if (nLocal1 < 0)
    {
        *pArg5 = 7;
        return;
    }
    pArg1->p23300[nLocal1 + (nArg2 & 0x1F)] = nArg4;
}
