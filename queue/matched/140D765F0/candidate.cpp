// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140D765F0;
struct Object_140D765F0
{
    char _unk0x00[0x58];
    unsigned char n58;                     // 0x58
};

void sub_0000000140D74DD0(void*, int);   // 0x0000000140D74DD0

// 0x0000000140D765F0
void sub_0000000140D765F0(Object_140D765F0* pArg1)
{
    if (pArg1->n58 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140D74DD0(pLocal1, 0);
    }
    pArg1->n58 = 0;
}
