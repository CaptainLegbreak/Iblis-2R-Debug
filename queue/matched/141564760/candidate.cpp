// The code of 0x00000001416DCA60 with other addresses and constants; the names are placeholders.
struct Object_141564760;
struct Object_141564760
{
    char _unk0x00[0x18];
    unsigned char n18;                    // 0x18
};

bool sub_0000000141564E30(void*, void*);   // 0x0000000141564E30

// 0x0000000141564760
void* sub_0000000141564760(Object_141564760* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141564760*)(&pArg1->n18))
    {
        if (sub_0000000141564E30(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
