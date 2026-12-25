// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_00000001403F6700();   // 0x00000001403F6700
void sub_00000001440062D0(void*, unsigned char);   // 0x00000001440062D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000144006740(void*);   // 0x0000000144006740
int sub_0000000144006790(void*);   // 0x0000000144006790

// 0x0000000144006220
void sub_0000000144006220(void* pArg1)
{
    if (sub_0000000144006740(pArg1) && !sub_0000000140336690())
    {
        bool bLocal1 = true;
        int nLocal2 = sub_0000000144006790(pArg1);
        switch (nLocal2)
        {
        case 7:
            bLocal1 = sub_00000001403F6700();
        }
        bool bLocal3 = !bLocal1;
        sub_00000001440062D0(pArg1, bLocal3);
        return;
    }
    unsigned char nLocal4 = 0;
    sub_00000001440062D0(pArg1, 0);
}
