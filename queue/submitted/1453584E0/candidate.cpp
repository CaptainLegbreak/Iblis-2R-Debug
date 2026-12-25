// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453584E0;
struct Object_1453584E0
{
    void* _unk0x00[2];
};

void* sub_0000000145358440(void*);   // 0x0000000145358440
void* sub_000000014535AAB0(void*, void*);   // 0x000000014535AAB0
void* sub_000000014535B380(void*, void*);   // 0x000000014535B380
void sub_000000014535B3F0(void**);   // 0x000000014535B3F0
void* sub_000000014535B880(void*);   // 0x000000014535B880
void* sub_000000014535C3E0(void*);   // 0x000000014535C3E0
bool sub_000000014535D270(void*);   // 0x000000014535D270
bool VerifyWithGivenTrustCertificate(void*, void*, void*, void*);   // 0x00000001453631E0
bool VerifyWithSystemCertStore(void*, void*, void*);   // 0x0000000145363380

// 0x00000001453584E0
bool sub_00000001453584E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_000000014535AAB0(&pLocal1, sub_0000000145358440(pArg1));
    if (!sub_000000014535B880(&pLocal1))
    {
        bool bLocal2 = false;
        sub_000000014535B3F0(&pLocal1);
        return bLocal2;
    }
    Object_1453584E0 tLocal3;
    sub_000000014535B380(&tLocal3, sub_000000014535C3E0(pArg1));
    bool bLocal4 = false;
    if (!sub_000000014535D270(pArg3))
        bLocal4 = VerifyWithGivenTrustCertificate(&tLocal3, sub_000000014535B880(&pLocal1), pArg2, pArg3);
    if (!bLocal4 && nArg4)
        bLocal4 = VerifyWithSystemCertStore(&tLocal3, sub_000000014535B880(&pLocal1), pArg2);
    bool bLocal5 = bLocal4;
    sub_000000014535B3F0(&pLocal1);
    return bLocal5;
}
