// The code of 0x00000001416DCA60 with other addresses and constants; the names are placeholders.
struct Object_141243920;
struct Object_141243920
{
    char _unk0x00[0x130];
    unsigned char n130;                    // 0x130
};

bool sub_000000014138C0F0(void*, void*);   // 0x000000014138C0F0

// 0x0000000141243920
void* sub_0000000141243920(Object_141243920* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141243920*)(&pArg1->n130))
    {
        if (sub_000000014138C0F0(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
