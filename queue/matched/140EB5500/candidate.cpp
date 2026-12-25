// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0

// 0x0000000140EB5500
int sub_0000000140EB5500(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return 0;
    int nLocal1 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp", 332);
    if (nLocal1 == 59 || nLocal1 == 56)
        return 1;
    if (nLocal1 == 51 && sub_00000001409D5AE0(pArg1, pArg2, 1, 0) > 3)
        return 1;
    if (nLocal1 == 27 && sub_00000001409D5AE0(pArg1, pArg2, 1, 0) > 7)
        return 1;
    return 0;
}
