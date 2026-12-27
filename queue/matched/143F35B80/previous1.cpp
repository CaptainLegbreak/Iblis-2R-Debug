// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001404D5E30(unsigned short);   // 0x00000001404D5E30
unsigned short sub_00000001404D5E70(unsigned short);   // 0x00000001404D5E70
unsigned short sub_00000001404D5E90(unsigned short);   // 0x00000001404D5E90
int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x0000000143F35B80
bool sub_0000000143F35B80(void* pArg1, unsigned short nArg2)
{
    int nLocal1 = nArg2;
    bool bLocal2 = false;
    if (nLocal1 != 0)
    {
        if (sub_00000001404D5E30(nArg2))
        {
            int nLocal3 = sub_00000001404D5E90(nArg2);
            int nLocal4 = sub_00000001404D5E70(nArg2);
            bLocal2 = sub_00000001436F0B20(nLocal3) && sub_00000001436F0B20(nLocal4);
        }
        else
            bLocal2 = sub_00000001436F0B20(nLocal1) ? true : false;
    }
    return bLocal2;
}
