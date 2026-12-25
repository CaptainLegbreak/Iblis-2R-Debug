// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001410E1340(void*);   // 0x00000001410E1340
void sub_000000014121A1A0(void*, void*, void*);   // 0x000000014121A1A0
bool sub_00000001414AEBB0(void*);   // 0x00000001414AEBB0
bool sub_00000001414AEFF0(void*);   // 0x00000001414AEFF0
bool sub_00000001414AF430(void*);   // 0x00000001414AF430
bool sub_00000001414AF650(void*);   // 0x00000001414AF650
void* sub_00000001414BD3B0(void*, void*, unsigned char);   // 0x00000001414BD3B0

// 0x00000001414BD450
void* sub_00000001414BD450(void** pArg1, void* pArg2, unsigned char nArg3)
{
    bool bLocal1 = sub_00000001414AF650(pArg1);
    sub_00000001410E1340(&bLocal1);
    bool bLocal2 = sub_00000001414AEBB0(pArg1);
    bool bLocal3 = sub_00000001414AEFF0(pArg1);
    bool bLocal4 = sub_00000001414AF430(pArg1);
    sub_000000014121A1A0(&bLocal4, &bLocal3, &bLocal2);
    void* pLocal5 = *pArg1;
    sub_00000001414BD3B0(pLocal5, pArg2, nArg3);
    return pArg2;
}
