// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1414A14A0;
struct Object_1414A14A0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
};
struct Object_140384120
{
    void* _unk0x00[2];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_000000014110A080(void*);   // 0x000000014110A080
unsigned short sub_00000001414A10C0(void*, void*, unsigned char);   // 0x00000001414A10C0
unsigned short sub_00000001414A1190(void*, void*, unsigned char);   // 0x00000001414A1190
void* sub_00000001414C5CB0(void*, void*);   // 0x00000001414C5CB0
void* sub_00000001414D9A70(void*);   // 0x00000001414D9A70

// 0x00000001414A14A0
void* sub_00000001414A14A0(void* pArg1, Object_1414A14A0* pArg2, void* pArg3, void* pArg4, Object_140384120_1* pArg5, unsigned char nArg6)
{
    Object_1414A14A0 tLocal1;
    sub_000000014110A080(&tLocal1);
    tLocal1.n00 = 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001414D9A70(pArg3); ++nLocal2)
    {
        Object_140384120 tLocal3;
        Object_140384120* pLocal4 = &tLocal3;
        tLocal1.n00 |= sub_00000001414A10C0(pArg1, Handle_141293D00(pLocal4, (Object_140384120_1*)sub_00000001414C5CB0(pArg3, (void*)nLocal2)), nArg6);
    }
    tLocal1.n02 = 0;
    for (long long nLocal5 = 0; (unsigned long long)nLocal5 < (unsigned long long)sub_00000001414D9A70(pArg4); ++nLocal5)
    {
        Object_140384120 tLocal6;
        Object_140384120* pLocal7 = &tLocal6;
        tLocal1.n02 |= sub_00000001414A10C0(pArg1, Handle_141293D00(pLocal7, (Object_140384120_1*)sub_00000001414C5CB0(pArg4, (void*)nLocal5)), nArg6);
    }
    Object_140384120 tLocal8;
    Object_140384120* pLocal9 = &tLocal8;
    tLocal1.n04 = sub_00000001414A1190(pArg1, Handle_141293D00(pLocal9, pArg5), nArg6);
    *pArg2 = tLocal1;
    return pArg2;
}
