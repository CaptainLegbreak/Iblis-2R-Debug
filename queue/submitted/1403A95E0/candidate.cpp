// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_1403A95E0;
struct Object_1403A95E0
{
    char _unk0x00[0x28];
    unsigned char n28;                     // 0x28
};

void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0

// 0x00000001403A95E0
void sub_00000001403A95E0(Object_1403A95E0* pArg1)
{
    if (pArg1->n28 && true)
    {
        void* pLocal1 = pArg1;
        sub_00000001403357B0(pLocal1, 0);
    }
    pArg1->n28 = 0;
}
