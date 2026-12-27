// The code of 0x0000000144A5A930 with other addresses and constants; the names are placeholders.
struct Object_144A5A990;
struct Object_144A5A990
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_0000000144BC1980(void*, void*);   // 0x0000000144BC1980

// 0x0000000144A5A990
void* sub_0000000144A5A990(Object_144A5A990* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144BC1980(pLocal1, pArg3);
    pArg1->p30 = 0;
    return pArg1;
}
