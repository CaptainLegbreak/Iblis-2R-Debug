// The code of 0x000000014041A9C0 with other addresses and constants; the names are placeholders.
struct Object_14143BE20;
struct Object_14143BE20
{
    char _unk0x00[0x58];
    unsigned char n10;                  // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405715E0(void*);   // 0x00000001405715E0

// 0x000000014143BE20
void sub_000000014143BE20(Object_14143BE20* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14143BE20*)(&pArg1->n10))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x58, pArg1);
        sub_00000001405715E0(pLocal1);
    }
}
