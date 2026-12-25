// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451286E0;
struct Object_1451286E0_1;
struct Object_1451286E0_2;
struct Object_1451286E0_3;
struct Object_1451286E0_3
{
    void* _unk0x00[2];
};
struct Object_1451286E0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1451286E0_1
{
    void* _unk0x00[3];
};
struct Object_1451286E0
{
    void* _unk0x00[3];
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560
void* sub_0000000145126F80(void*, void*, void*, int);   // 0x0000000145126F80
void* sub_0000000145128580();   // 0x0000000145128580
void* sub_0000000145128660();   // 0x0000000145128660
void* sub_000000014512B6D0(void*, void*, void*);   // 0x000000014512B6D0
void* sub_000000014512C750(void*, void*);   // 0x000000014512C750
void* sub_000000014512C7C0(void*, void*);   // 0x000000014512C7C0
void sub_000000014512CEB0(void*);   // 0x000000014512CEB0
void* sub_000000014512D160(void*, void*);   // 0x000000014512D160
bool sub_000000014512D570(void*, void*);   // 0x000000014512D570
void* sub_000000014512D620(void*, void*);   // 0x000000014512D620
void* sub_000000014512D8E0(void*);   // 0x000000014512D8E0
void* sub_000000014512F950(void*);   // 0x000000014512F950
bool sub_000000014512FEC0(void*);   // 0x000000014512FEC0
void* sub_000000014512FF20(void*, void*);   // 0x000000014512FF20
void* sub_0000000145130780(void*, void*, void*);   // 0x0000000145130780

// 0x00000001451286E0
void* sub_00000001451286E0(void* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Log.cpp", 66);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = sub_0000000145128580();
    void* pLocal2 = sub_0000000145128660();
    Object_1451286E0 tLocal3;
    sub_0000000145130780(pLocal2, &tLocal3, pArg2);
    Object_1451286E0_1 tLocal4;
    if (sub_000000014512D570(&tLocal3, sub_000000014512FF20(pLocal2, &tLocal4)))
    {
        sub_000000014512C7C0(pArg1, &((Object_1451286E0_2*)sub_000000014512D8E0(&tLocal3))->n28);
        return pArg1;
    }
    if (sub_000000014512FEC0(pLocal1))
    {
        Object_1451286E0_3 tLocal5;
        sub_000000014512B6D0(&tLocal5, pArg2, &nArg3);
        sub_000000014512D160(sub_000000014512D620(pLocal2, pArg2), &tLocal5);
        sub_000000014512C750(pArg1, &tLocal5);
        sub_000000014512CEB0(&tLocal5);
        return pArg1;
    }
    void* pLocal6 = *(void**)sub_000000014512F950(pLocal1);
    int nLocal7 = nArg3;
    sub_0000000145126F80(pLocal6, pArg1, pArg2, nLocal7);
    return pArg1;
}
