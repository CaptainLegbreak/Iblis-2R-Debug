// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B50
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(void*, unsigned int);   // 0x0000000143401B80

// 0x0000000143430170
unsigned char sub_0000000143430170(Object_143401B50* pArg1, unsigned short* pArg2, void* pArg3)
{
    unsigned short nLocal1 = sub_0000000143401B80(pArg1, (void*)pArg2 == (void*)((char*)pArg3 - 2) ? *pArg2 : (pArg2[0] << 10) + pArg2[1] - 0x35FDC00);
    if (nLocal1 <= pArg1->n10)
        return 0;
    else
        return *(unsigned short*)sub_0000000143401B50(pArg1, nLocal1) >> 8;
}
