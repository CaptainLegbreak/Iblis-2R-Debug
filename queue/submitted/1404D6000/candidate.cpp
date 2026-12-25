// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
bool sub_00000001404D5870(int, int);   // 0x00000001404D5870
bool sub_00000001404D5F40(unsigned short, unsigned char);   // 0x00000001404D5F40
void sub_00000001404D7F40(int);   // 0x00000001404D7F40

// 0x00000001404D6000
void sub_00000001404D6000(int nArg1)
{
    if ((float)nArg1 != 0.0f)
    {
        bool bLocal1 = sub_00000001404D5820(57, 1) && sub_00000001404D5870(57, 1);
        bool bLocal2 = sub_00000001404D5820(57, 0) && sub_00000001404D5870(57, 0);
        if (bLocal1 || bLocal2)
        {
            sub_00000001404D7F40(nArg1);
            return;
        }
    }
    if (nArg1 > 0)
    {
        sub_00000001404D5F40(259, 0);
        sub_00000001404D5F40(259, 1);
        return;
    }
    if (nArg1 < 0)
    {
        sub_00000001404D5F40(260, 0);
        sub_00000001404D5F40(260, 1);
    }
}
