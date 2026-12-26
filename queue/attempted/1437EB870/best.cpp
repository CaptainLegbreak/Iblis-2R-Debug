// 0x00000001437EB870 body

// Prototypes for every callee.
void sub_00000001437E84A0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001437E84A0
struct Object_1437EB730;
void sub_00000001437EB730(void* pArg1, void* pArg2, Object_1437EB730* pArg3);   // 0x00000001437EB730

typedef void (*LogFn)(void* pCtx, const char* szFormat, ...);

struct CpuState_1437EB870
{
    char aPad0[0x30];                       // 0x00
    unsigned int nFlags;                    // 0x30
    unsigned int nCsr;                      // 0x34
    unsigned short nCs;                     // 0x38
    unsigned short nDs;                     // 0x3a
    unsigned short nEs;                     // 0x3c
    unsigned short nFs;                     // 0x3e
    unsigned short nGs;                     // 0x40
    unsigned short nSs;                     // 0x42
    unsigned int nEfl;                      // 0x44
    char aPad1[0x30];                       // 0x48
    unsigned long long qRax;                // 0x78
    unsigned long long qRcx;                // 0x80
    unsigned long long qRdx;                // 0x88
    unsigned long long qRbx;                // 0x90
    unsigned long long qRsp;                // 0x98
    unsigned long long qRbp;                // 0xa0
    unsigned long long qRsi;                // 0xa8
    unsigned long long qRdi;                // 0xb0
    unsigned long long qR8;                 // 0xb8
    unsigned long long qR9;                 // 0xc0
    unsigned long long qR10;                // 0xc8
    unsigned long long qR11;                // 0xd0
    unsigned long long qR12;                // 0xd8
    unsigned long long qR13;                // 0xe0
    unsigned long long qR14;                // 0xe8
    unsigned long long qR15;                // 0xf0
    unsigned long long qRip;                // 0xf8
    char aPad2[0x100];                      // 0x100
};

// 0x00000001437EB870
void sub_00000001437EB870(unsigned long long nArg1, unsigned long long nArg2,
                          unsigned long long nArg3, char nArg4,
                          void* pLog, void* pCtx, CpuState_1437EB870* pState,
                          unsigned char bSegments)
{
    (void)nArg1;
    (void)nArg2;
    (void)nArg3;
    (void)nArg4;

    sub_00000001437E84A0(pLog, pCtx, "x64 Registers");

    ((LogFn)pLog)(pCtx, "RAX=%016llX  RCX=%016llX  RDX=%016llX  RBX=%016llX",
           pState->qRax, pState->qRcx, pState->qRdx, pState->qRbx);
    ((LogFn)pLog)(pCtx, "RSP=%016llX  RBP=%016llX  RSI=%016llX  RDI=%016llX",
           pState->qRsp, pState->qRbp, pState->qRsi, pState->qRdi);
    ((LogFn)pLog)(pCtx, "R8 =%016llX  R9 =%016llX  R10=%016llX  R11=%016llX",
           pState->qR8, pState->qR9, pState->qR10, pState->qR11);
    ((LogFn)pLog)(pCtx, "R12=%016llX  R13=%016llX  R14=%016llX  R15=%016llX",
           pState->qR12, pState->qR13, pState->qR14, pState->qR15);
    ((LogFn)pLog)(pCtx, "RIP=%016llX  CSR=%08X          FLG=%08X",
           pState->qRip, pState->nCsr, pState->nEfl);
    ((LogFn)pLog)(pCtx, "CS =%04X      DS =%04X      ES =%04X      SS =%04X      FS =%04X      GS =%04X",
           pState->nCs, pState->nDs, pState->nEs, pState->nSs, pState->nFs, pState->nGs);
    ((LogFn)pLog)(pCtx, "");

    if (bSegments && (pState->nFlags & 0x100008))
        sub_00000001437EB730(pLog, pCtx, (Object_1437EB730*)pState->aPad2);
}
