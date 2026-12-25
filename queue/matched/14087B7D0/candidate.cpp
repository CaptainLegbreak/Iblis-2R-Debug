// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x000000014087B7D0
void* sub_000000014087B7D0(void* pArg1, int nArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal5;
    unsigned char nLocal6;
    unsigned char nLocal7;
    unsigned char nLocal8;
    unsigned char nLocal9;
    unsigned char nLocal10;
    switch (nArg2)
    {
    case 0:
        sub_00000001403353E0(pArg1, (void const*)"Any", (unsigned long long)sub_0000000140335370(&nLocal10));
        return pArg1;
    case 1:
        sub_00000001403353E0(pArg1, (void const*)"Low Quality", (unsigned long long)sub_0000000140335370(&nLocal9));
        return pArg1;
    case 2:
        sub_00000001403353E0(pArg1, (void const*)"Normal", (unsigned long long)sub_0000000140335370(&nLocal8));
        return pArg1;
    case 3:
        sub_00000001403353E0(pArg1, (void const*)"High Quality", (unsigned long long)sub_0000000140335370(&nLocal7));
        return pArg1;
    case 4:
        sub_00000001403353E0(pArg1, (void const*)"Magic", (unsigned long long)sub_0000000140335370(&nLocal6));
        return pArg1;
    case 5:
        sub_00000001403353E0(pArg1, (void const*)"Set", (unsigned long long)sub_0000000140335370(&nLocal5));
        return pArg1;
    case 6:
        sub_00000001403353E0(pArg1, (void const*)"Rare", (unsigned long long)sub_0000000140335370(&nLocal4));
        return pArg1;
    case 7:
        sub_00000001403353E0(pArg1, (void const*)"Unique", (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg1;
    case 8:
        sub_00000001403353E0(pArg1, (void const*)"Crafted", (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg1;
    case 9:
        sub_00000001403353E0(pArg1, (void const*)"Tempered", (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal11;
    sub_00000001403353E0(pArg1, (void const*)"Unknown", (unsigned long long)sub_0000000140335370(&nLocal11));
    return pArg1;
}
