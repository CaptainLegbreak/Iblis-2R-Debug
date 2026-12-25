// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143190D60(void*, void*, int, int);   // 0x0000000143190D60
int sub_00000001431A1BB0(void*);   // 0x00000001431A1BB0
void* sub_00000001431A1C50(void*);   // 0x00000001431A1C50

// 0x00000001431A0A20
void* sub_00000001431A0A20(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001431A1BB0(pArg2);
    void* pLocal2 = sub_00000001431A1C50(pArg2);
    sub_0000000143190D60(pArg1, pLocal2, nLocal1, 24);
    return pArg1;
}
