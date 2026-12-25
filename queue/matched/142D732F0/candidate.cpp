// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119B70;
struct Object_1414CBFE0;
struct Object_142D74D30;
struct Object_1430729D0;
struct Object_1430729D0_1;
struct Object_142D74D30
{
    void* p00;                              // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x1FF];
    unsigned char n308;                     // 0x308
    char _unk0x309[0x1F];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x1];
    unsigned char n32A;                     // 0x32A
    char _unk0x32B[0x5];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x44];
    unsigned char n375;                     // 0x375
};

bool sub_00000001411196D0(void*);   // 0x00000001411196D0
bool sub_0000000141119B70(Object_141119B70*, int);   // 0x0000000141119B70
bool sub_00000001414CBFE0(Object_1414CBFE0*);   // 0x00000001414CBFE0
void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70
bool sub_0000000142D74D30(Object_142D74D30*);   // 0x0000000142D74D30
void sub_00000001430729D0(Object_1430729D0*, Object_1430729D0_1*, unsigned char, unsigned char);   // 0x00000001430729D0

// 0x0000000142D732F0
bool sub_0000000142D732F0(Object_142D74D30* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 1:
        pArg1->n328 = 0;
        break;
    case 4:
        pArg1->n32A = 0;
    }
    if (pArg1->n375)
        pArg1->n375 = 0;
    void* pLocal1;
    if (sub_0000000142D74D30(pArg1) && nArg2 == 1 && (sub_00000001411196D0(pArg1->p00) && sub_00000001414CBFE0((Object_1414CBFE0*)pArg1) || *(unsigned char*)(pLocal1 = &pArg1->n108, sub_0000000142B13C70(pLocal1, (void*)18))))
    {
        bool bLocal2 = sub_0000000141119B70((Object_141119B70*)pArg1, 17);
        bool bLocal3 = sub_0000000141119B70((Object_141119B70*)pArg1, 16);
        Object_1430729D0* pLocal4 = (Object_1430729D0*)(&pArg1->n330);
        sub_00000001430729D0(pLocal4, (Object_1430729D0_1*)(&pArg1->n308), bLocal2, bLocal3);
        return true;
    }
    return sub_00000001411196D0(pArg1->p00) && sub_00000001414CBFE0((Object_1414CBFE0*)pArg1);
}
