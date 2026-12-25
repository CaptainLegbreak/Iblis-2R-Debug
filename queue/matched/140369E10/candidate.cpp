// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
void sub_00000001403367D0(bool);   // 0x00000001403367D0
void sub_000000014036ADF0();   // 0x000000014036ADF0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051E630(void*);   // 0x000000014051E630
void sub_000000014051F6E0(void*);   // 0x000000014051F6E0

// 0x0000000140369E10
void sub_0000000140369E10(unsigned char nArg1)
{
    if (nArg1 != sub_0000000140336790())
    {
        sub_00000001403367D0(*(bool*)&nArg1);
        if (nArg1)
        {
            sub_000000014036ADF0();
            sub_000000014051F6E0(sub_000000014051D4C0());
            sub_000000014051E630(sub_000000014051D4C0());
        }
    }
}
