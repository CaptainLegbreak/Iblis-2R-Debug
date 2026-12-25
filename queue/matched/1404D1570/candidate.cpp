// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404D2760(int);   // 0x00000001404D2760
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D7780(void*);   // 0x00000001409D7780

// 0x00000001404D1570
int sub_00000001404D1570(int nArg1)
{
    int nLocal1 = *(int*)sub_00000001404D2760(nArg1);
    if (sub_0000000140336790())
    {
        UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
        if (pLocal2 && nLocal1 == 359)
        {
            void* pLocal3 = sub_00000001409D4A50(pLocal2, 219, -1);
            if (pLocal3 && sub_00000001409D7780(pLocal3) > 0)
                nLocal1 = 219;
            else
                nLocal1 = 220;
        }
    }
    return nLocal1;
}
