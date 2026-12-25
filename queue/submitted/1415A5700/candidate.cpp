// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_1415A5700;
struct Object_1415A5700
{
    char _unk0x00[0x50];
    unsigned char n50;                     // 0x50
};

void sub_00000001415A1C90(void*, int);   // 0x00000001415A1C90

// 0x00000001415A5700
void sub_00000001415A5700(Object_1415A5700* pArg1)
{
    if (pArg1->n50 && true)
    {
        void* pLocal1 = pArg1;
        sub_00000001415A1C90(pLocal1, 0);
    }
    pArg1->n50 = 0;
}
