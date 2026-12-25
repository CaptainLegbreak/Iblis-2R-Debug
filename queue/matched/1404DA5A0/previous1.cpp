// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001404D4F60(int, int);   // 0x00000001404D4F60
unsigned short sub_00000001404D5E70(unsigned short);   // 0x00000001404D5E70
unsigned short sub_00000001404D5E90(unsigned short);   // 0x00000001404D5E90
int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x00000001404DA5A0
bool sub_00000001404DA5A0(int nArg1, int nArg2)
{
    unsigned short nLocal1 = sub_00000001404D4F60(nArg1, nArg2);
    unsigned short nLocal2 = sub_00000001404D5E70(nLocal1);
    unsigned short nLocal3 = sub_00000001404D5E90(nLocal1);
    switch (nLocal2)
    {
    case 256:
        nLocal2 = 4;
        break;
    case 257:
        nLocal2 = 5;
        break;
    case 258:
        nLocal2 = 6;
    }
    return sub_00000001436F0B20(nLocal2) && (nLocal3 == 0xFFFF || sub_00000001436F0B20(nLocal3));
}
