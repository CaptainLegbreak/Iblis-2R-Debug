// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142EEE2D0;
struct Object_142EEE2D0_1;
struct Object_142EEE2D0_2;
struct Object_142EEE9E0;
struct Object_142EEEAE0;
struct Object_142EEEBC0;
struct Object_142EEE2D0_2
{
    void* _unk0x00[5];
};
struct Object_142EEE2D0_1
{
    void* _unk0x00[5];
};
struct Object_142EEE2D0
{
    void* _unk0x00[6];
};
struct Object_142EEEAE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000142EEE500(void*, void*, void*);   // 0x0000000142EEE500
void* sub_0000000142EEE9E0(Object_142EEE9E0*, void*, void*);   // 0x0000000142EEE9E0
void* sub_0000000142EEEAE0(Object_142EEEAE0*, void*, Buffer*);   // 0x0000000142EEEAE0
void* sub_0000000142EEEBC0(Object_142EEEBC0*, void*, Buffer*);   // 0x0000000142EEEBC0

// 0x0000000142EEE2D0
void* sub_0000000142EEE2D0(Object_142EEEAE0* pArg1, void* pArg2, Buffer* pArg3)
{
    Object_142EEE2D0 tLocal1;
    Object_142EEE2D0_1 tLocal2;
    Object_142EEE2D0_2 tLocal3;
    Object_142EEE2D0* pLocal4;
    Object_142EEE2D0_1* pLocal5;
    Object_142EEE2D0_2* pLocal6;
    switch (pArg1->n08)
    {
    case 2:
        pLocal6 = &tLocal3;
        sub_0000000142EEE500(pArg1, pArg2, D2Value1414FAA90Strc(pLocal6, pArg3));
        FreeBuffer(*pArg3);
        return pArg2;
        break;
    case 1:
        pLocal5 = &tLocal2;
        sub_0000000142EEEAE0(pArg1, pArg2, (Buffer*)D2Value1414FAA90Strc(pLocal5, pArg3));
        FreeBuffer(*pArg3);
        return pArg2;
        break;
    case 0:
        pLocal4 = &tLocal1;
        sub_0000000142EEEBC0((Object_142EEEBC0*)pArg1, pArg2, (Buffer*)D2Value1414FAA90Strc(pLocal4, pArg3));
        FreeBuffer(*pArg3);
        return pArg2;
        break;
    case 3:
        sub_0000000142EEE9E0((Object_142EEE9E0*)pArg1, pArg2, pArg3);
        FreeBuffer(*pArg3);
        return pArg2;
    }
    int nLocal7;
    sub_00000001403353E0(pArg2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal7));
    FreeBuffer(*pArg3);
    return pArg2;
}
