// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_000000014054CA80();   // 0x000000014054CA80
void* sub_0000000140725D60(void*, int, unsigned char, void*);   // 0x0000000140725D60
void* sub_0000000140726140(void*, void*, int);   // 0x0000000140726140
bool sub_00000001407286A0(void*);   // 0x00000001407286A0

// 0x0000000140726220
bool sub_0000000140726220(void* pArg1)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000140536350();
    if (sub_0000000140536D40() != 5 && !sub_000000014054CA80() && !pLocal2 && !sub_00000001404032B0(22))
    {
        for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
        {
            int nLocal4;
            if (sub_00000001407286A0(sub_0000000140726140(pArg1, &nLocal4, nLocal3)) && sub_0000000140725D60(pArg1, nLocal3, 0, nullptr))
            {
                bLocal1 = true;
                break;
            }
        }
    }
    return bLocal1;
}
