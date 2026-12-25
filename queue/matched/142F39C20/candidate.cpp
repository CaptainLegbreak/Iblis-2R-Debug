// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F39C20;
struct Object_142F39C20
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};

bool sub_0000000142F2F130(void*, void*);   // 0x0000000142F2F130

// 0x0000000142F39C20
void* sub_0000000142F39C20(Object_142F39C20* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142F39C20*)(&pArg1->n158))
    {
        if (sub_0000000142F2F130(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
