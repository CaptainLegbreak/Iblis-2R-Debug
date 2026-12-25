// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_143CE0960;
struct Object_143CE0960_1;
struct Object_143CE0960_2;
struct Object_143CE0960_3;
struct Object_143CE0960_4;
struct Object_143CE0960
{
    void* _unk0x00[58];
};
struct Object_143CE0960_1
{
    long long _unk0x00[68];
};
struct Object_143CE0960_2
{
    void* _unk0x00[3];
};
struct Object_143CE0960_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143CE0960_4
{
    void* p00;                          // 0x00
};

extern char g_00000001485D703D[];   // 0x00000001485D703D
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
float sub_0000000140386350(void*);   // 0x0000000140386350
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000140FAFD00(void*, void*, void*);   // 0x0000000140FAFD00
void* sub_0000000142D3C170(void*, void*);   // 0x0000000142D3C170
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CE2540(void*, unsigned char, unsigned long long, void*, void*, unsigned char);   // 0x0000000143CE2540
bool sub_0000000143CE2990(void*);   // 0x0000000143CE2990
void sub_0000000143CE50F0(void*);   // 0x0000000143CE50F0
void sub_0000000143CE5460(void*);   // 0x0000000143CE5460

// 0x0000000143CE0960
void sub_0000000143CE0960(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, long long nArg5, void* pArg6, unsigned int nArg7)
{
    if (nArg2 <= 0)
    {
        LogWrite("\"ClientTerrorZoneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp", 697, "GetLevelsSplitString No levels!");
        return;
    }
    unsigned char nLocal1 = 0;
    Object_143CE0960 tLocal2;
    sub_0000000143CE50F0(&tLocal2);
    sub_0000000143CE2540(pArg1, (unsigned char)sub_0000000143CE2990(pArg1), nArg2, pArg3, &tLocal2, 0);
    void* pLocal3 = sub_0000000142D4A2E0(&tLocal2);
    unsigned long long nLocal4 = 0;
    int nLocal5 = 0;
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < pLocal3 && nLocal5 < *(int*)&nArg5; ++nLocal6)
    {
        if (nArg7 > 0 && nLocal4 >= (unsigned long long)nArg7)
        {
            int nLocal7 = (int)(long long)((char*)pLocal3 - nLocal4);
            unsigned char nLocal9;
            Object_143CE0960_1 tLocal8;
            sub_0000000140FAFD00(&tLocal8, g_00000001485D703D, Allocator_143E5C680(&nLocal9));
            Object_143CE0960_2 tLocal11;
            void* pLocal10 = &tLocal11;
            bcSPrintf(&((Object_143CE0960_3*)(&((char*)pArg6)[nLocal5]))->n00, (void*)(nArg5 - (long long)nLocal5), StrGetStringByKey(from_c_str((Object_140384160*)pLocal10, (void*)"DesecratedHUDRemainder")), nLocal7);
            sub_0000000140386350(&tLocal8);
            break;
            sub_0000000140386350(&tLocal8);
        }
        int nLocal12 = bcSPrintf(&((Object_143CE0960_3*)(&((char*)pArg6)[nLocal5]))->n00, (void*)(nArg5 - (long long)nLocal5), pArg4, ((Object_143CE0960_4*)sub_0000000142D3C170(&tLocal2, (void*)nLocal6))->p00);
        if (nLocal12 > 0)
        {
            nLocal5 += nLocal12;
            ++nLocal4;
        }
    }
    sub_0000000143CE5460(&tLocal2);
}
