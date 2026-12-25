// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140E7F2A0;
struct Object_140E7F2A0
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

void sub_0000000140E7F1A0(void*, int);   // 0x0000000140E7F1A0

// 0x0000000140E7F2A0
void sub_0000000140E7F2A0(Object_140E7F2A0* pArg1)
{
    if (pArg1->n150 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140E7F1A0(pLocal1, 0);
    }
    pArg1->n150 = 0;
}
