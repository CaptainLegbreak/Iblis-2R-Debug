// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140549C30;
struct Object_140549C30
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

int sub_00000001404CC470(int);   // 0x00000001404CC470

// 0x0000000140549C30
int sub_0000000140549C30(Object_140549C30* pArg1, int nArg2)
{
    return pArg1->c00 ? sub_0000000140549C30((Object_140549C30*)(&pArg1->n01), (int)((unsigned long long)(unsigned int)(nArg2 ^ (unsigned char)sub_00000001404CC470(pArg1->c00)) * 0x1000193)) : nArg2;
}
