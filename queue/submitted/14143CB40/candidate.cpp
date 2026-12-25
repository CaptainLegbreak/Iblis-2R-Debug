// The code of 0x00000001416DCA60 with other addresses and constants; the names are placeholders.
struct Object_14143CB40;
struct Object_14143CB40
{
    char _unk0x00[0x30];
    unsigned char n30;                    // 0x30
};

bool sub_000000014143DEB0(void*, void*);   // 0x000000014143DEB0

// 0x000000014143CB40
void* sub_000000014143CB40(Object_14143CB40* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14143CB40*)(&pArg1->n30))
    {
        if (sub_000000014143DEB0(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
