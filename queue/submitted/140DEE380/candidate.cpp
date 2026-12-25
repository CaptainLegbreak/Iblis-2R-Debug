// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DEE380;
struct Object_140DEE380
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void SUNITMSG_AppendUnitMessage(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEE380
void sub_0000000140DEE380(void* pArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140DEE380* pLocal1 = (Object_140DEE380*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 33;
    pLocal1->p00 = 0;
    pLocal1->n10 = nArg2;
    pLocal1->n12 = nArg3;
    pLocal1->n13 = nArg4;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}
