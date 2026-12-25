// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001426751E0(void*);   // 0x00000001426751E0
int sub_0000000142675220(void*);   // 0x0000000142675220
void sub_00000001447F0190(void*, int, int, int);   // 0x00000001447F0190
void sub_00000001447F05B0(void*, int, int, int);   // 0x00000001447F05B0
void* sub_00000001447F08F0(void*);   // 0x00000001447F08F0
void* sub_00000001447F09A0(void*);   // 0x00000001447F09A0

// 0x00000001447F0A50
void sub_00000001447F0A50(void* pArg1)
{
    void* pLocal1;
    void* pLocal2;
    int nLocal3;
    int nLocal4;
    switch (sub_00000001426751E0(pArg1))
    {
    case 2:
        nLocal4 = sub_0000000142675220(pArg1);
        pLocal2 = sub_00000001447F08F0(pArg1);
        sub_00000001447F0190(pLocal2, 1, 2, nLocal4);
        break;
    case 4:
        nLocal3 = sub_0000000142675220(pArg1);
        pLocal1 = sub_00000001447F09A0(pArg1);
        sub_00000001447F05B0(pLocal1, 1, 4, nLocal3);
    }
}
