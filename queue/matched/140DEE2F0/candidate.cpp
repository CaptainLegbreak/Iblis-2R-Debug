// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DEE2F0;
struct Object_140DEE2F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    unsigned short n14;                 // 0x14
    unsigned char n16;                  // 0x16
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void SUNITMSG_AppendUnitMessage(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEE2F0
void sub_0000000140DEE2F0(void* pArg1, int nArg2, unsigned short nArg3, int nArg4)
{
    Object_140DEE2F0* pLocal1 = (Object_140DEE2F0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 35;
    pLocal1->p00 = 0;
    pLocal1->n16 = *(unsigned char*)&nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->n10 = nArg4;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}
