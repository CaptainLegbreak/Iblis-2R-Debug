// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354B090;
struct Object_14354B090_1;
struct Object_14354DFE0;
struct Object_14354DFE0_1;
struct Object_14357FDD0;
struct Object_14354B090_1
{
    void* _unk0x00[2];
};
struct Object_14357FDD0
{
    void* _unk0x00[7];
};
struct Object_14354DFE0_1
{
    char _unk0x00[0x10];
};
struct Object_14354B090
{
    char _unk0x00[0x8];
    Object_14354DFE0_1 at08[1];             // 0x08
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                      // 0xE0
};

bool sub_000000014354B600(void*, unsigned char);   // 0x000000014354B600
void sub_000000014354B7F0(void*, void*);   // 0x000000014354B7F0
bool sub_000000014354C4F0();   // 0x000000014354C4F0
void* sub_000000014354CBD0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014354CBD0
void* sub_000000014354D360(void*, void*);   // 0x000000014354D360
void* sub_000000014354D460(void*, void*);   // 0x000000014354D460
void sub_000000014354D690(void*);   // 0x000000014354D690
void sub_000000014354D740(void*);   // 0x000000014354D740
void* sub_000000014354D7F0(void*, void*);   // 0x000000014354D7F0
void sub_000000014354DFE0(Object_14354DFE0_1*, Object_14354DFE0*);   // 0x000000014354DFE0
void* sub_000000014357FDD0(Object_14357FDD0*);   // 0x000000014357FDD0
void LockRead(void*);   // 0x0000000143795500

// 0x000000014354B090
void sub_000000014354B090(Object_14354B090* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, unsigned char nArg11, void* pArg12, void* pArg13, void* pArg14, Object_14354DFE0** pArg15, void* pArg16)
{
    if (pArg15)
        *pArg15 = nullptr;
    if (pArg16)
    {
        Object_14357FDD0 tLocal1;
        sub_000000014357FDD0(&tLocal1);
        sub_000000014354D7F0(pArg16, &tLocal1);
        sub_000000014354D740(&tLocal1);
    }
    if (!sub_000000014354C4F0())
        LockRead(&pArg1->nE0);
    Object_14354B090_1 tLocal2;
    void* pLocal3;
    sub_000000014354D360(&tLocal2, sub_000000014354D460(&pLocal3, pArg1));
    Object_14354B090* pLocal4 = pArg1;
    Object_14354DFE0* pLocal5 = (Object_14354DFE0*)sub_000000014354CBD0(&pArg1->n48, &pLocal4, pArg2, &nArg3, &pArg4, &pArg5, &pArg6, pArg7, pArg8, &pArg9, &pArg10, &nArg11, &pArg12, &pArg13, &pArg14, &pArg16);
    if (pArg15)
        *pArg15 = pLocal5;
    if (sub_000000014354B600(pArg1, nArg11))
    {
        sub_000000014354B7F0(pArg1, pLocal5);
        sub_000000014354D690(&tLocal2);
        return;
    }
    sub_000000014354DFE0(&pArg1->at08[(unsigned long long)(unsigned int)nArg11], pLocal5);
    sub_000000014354D690(&tLocal2);
}
