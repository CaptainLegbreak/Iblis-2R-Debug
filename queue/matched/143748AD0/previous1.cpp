// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143749470(void*, void*, void*);   // 0x0000000143749470
void* sub_0000000143749590(void*, void*, void*);   // 0x0000000143749590
class stdext
{
public:
    static bool utf32_is_valid(unsigned int);   // 0x0000000143749710
};

// 0x0000000143748AD0
void* sub_0000000143748AD0(void* pArg1, int nArg2, void* pArg3)
{
    if (!stdext::utf32_is_valid(nArg2))
    {
        int nLocal1 = 3;
        int nLocal2 = 0;
        sub_0000000143749590(pArg1, &nLocal1, &nLocal2);
        return pArg1;
    }
    int nLocal3 = 0;
    sub_0000000143749470(pArg1, &nLocal3, &nArg2);
    return pArg1;
}
