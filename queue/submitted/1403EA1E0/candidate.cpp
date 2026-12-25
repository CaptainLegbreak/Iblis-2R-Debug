// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403EA020(void*, unsigned char, unsigned char, void*, void*);   // 0x00000001403EA020
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403EAAF0(void*);   // 0x00000001403EAAF0
void sub_00000001403EAB00(void*);   // 0x00000001403EAB00

// 0x00000001403EA1E0
void* sub_00000001403EA1E0(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403EA020(pArg1, nLocal1, nLocal2, &nArg3, &nArg4);
    if (0)
        sub_00000001403EAB00(&nArg3);
    if (0)
        sub_00000001403EAAF0(&nArg4);
    return pArg1;
}
