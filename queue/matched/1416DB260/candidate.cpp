// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404E2980(void*);   // 0x00000001404E2980
bool sub_00000001416E0270(void*);   // 0x00000001416E0270
void* sub_00000001416E03A0(void*);   // 0x00000001416E03A0
void* sub_00000001416E0460(void*);   // 0x00000001416E0460
int sub_00000001437A4210(unsigned char, void*, void*);   // 0x00000001437A4210

// 0x00000001416DB260
int sub_00000001416DB260(void* pArg1)
{
    int nLocal1;
    sub_00000001404E2980(&nLocal1);
    unsigned char nLocal2 = 1;
    while (sub_00000001416E0270(pArg1))
    {
        int nLocal3;
        switch (sub_00000001437A4210(*(unsigned char*)sub_00000001416E03A0(pArg1), &nLocal3, &nLocal1))
        {
        case 0:
            sub_00000001416E0460(pArg1);
            return nLocal3;
        case 1:
            sub_00000001416E0460(pArg1);
            nLocal2 = 0;
            continue;
        case 3:
            if (nLocal2)
                sub_00000001416E0460(pArg1);
            return 0xFFFD;
        }
    }
    return 0xFFFD;
}
