// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453573B0;
struct Object_1453573B0_1;
struct Object_14535A5E0;
struct Object_1453573B0_1
{
    char _unk0x00[0xD0];
};
struct Object_1453573B0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_14535A5E0
{
    char _unk0x00[0x20];
};

void* sub_0000000145358440(void*);   // 0x0000000145358440
void* sub_000000014535A5E0(Object_14535A5E0*, void*);   // 0x000000014535A5E0
void* sub_000000014535A8F0(void*);   // 0x000000014535A8F0
void* sub_000000014535AAB0(void*, void*);   // 0x000000014535AAB0
void* sub_000000014535B000(void*, void*);   // 0x000000014535B000
void* sub_000000014535B060(void*);   // 0x000000014535B060
void* sub_000000014535B270(void*);   // 0x000000014535B270
void* sub_000000014535B380(void*, void*);   // 0x000000014535B380
void sub_000000014535B3F0(void**);   // 0x000000014535B3F0
bool sub_000000014535B640(void*);   // 0x000000014535B640
float sub_000000014535B680(void*);   // 0x000000014535B680
void* sub_000000014535C3E0(void*);   // 0x000000014535C3E0
bool sub_0000000145363090(void*, void*, void*);   // 0x0000000145363090
extern "C" __declspec(dllimport) void* CertGetIssuerCertificateFromStore(void*, void*, int, void*);

// 0x00000001453573B0
void* sub_00000001453573B0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014535B380(&pLocal1, sub_000000014535C3E0(pArg1));
    Object_14535A5E0 tLocal2;
    sub_000000014535B060(&tLocal2);
    Object_1453573B0* pLocal3 = (Object_1453573B0*)sub_0000000145358440(pArg1);
    if (!pLocal3)
    {
        sub_000000014535B000(pArg2, &tLocal2);
        sub_000000014535B640(&tLocal2);
        return pArg2;
    }
    void* pLocal4 = pLocal3->p20;
    while (pLocal3)
    {
        void* pLocal5;
        sub_000000014535AAB0(&pLocal5, pLocal3);
        Object_1453573B0_1 tLocal6;
        sub_000000014535B270(&tLocal6);
        if (sub_0000000145363090(&pLocal1, pLocal3, &tLocal6))
            sub_000000014535A5E0(&tLocal2, sub_000000014535A8F0(&tLocal6));
        int nLocal7 = 0;
        Object_1453573B0* pLocal8 = (Object_1453573B0*)CertGetIssuerCertificateFromStore(pLocal4, pLocal3, 0, &nLocal7);
        pLocal3 = pLocal8;
        sub_000000014535B680(&tLocal6);
        sub_000000014535B3F0(&pLocal5);
    }
    sub_000000014535B000(pArg2, &tLocal2);
    sub_000000014535B640(&tLocal2);
    return pArg2;
}
