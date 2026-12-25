// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435D0080;
struct Object_1435CF9D0;
struct Object_1435CF9D0_1;
struct Object_1435CF9D0_2;
struct Object_1435CF9D0
{
    char _unk0x00[0x80];
    E8 n80;                             // 0x80
    char _unk0x81[0x7];
    void* p88;                          // 0x88
    char _unk0x90[0x10];
    unsigned char nA0;                  // 0xA0
};
struct Object_1435CF9D0_1
{
    long long _unk0x00[2];
};
struct Object_1435CF9D0_2
{
    unsigned char n00;                  // 0x00
};

void sub_00000001435465D0(void*, int);   // 0x00000001435465D0
void sub_00000001435CF350(void*, unsigned char);   // 0x00000001435CF350
void* sub_00000001435D0080(Object_1435D0080*, void*, void*);   // 0x00000001435D0080
void* sub_00000001435D03E0(void*);   // 0x00000001435D03E0
bool sub_00000001437CBC90(void*, void*);   // 0x00000001437CBC90
bool sub_00000001437CBD00(void*, void*);   // 0x00000001437CBD00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435CF9D0
void sub_00000001435CF9D0(Object_1435CF9D0* pArg1, void* pArg2, unsigned int nArg3)
{
    sub_00000001435465D0(pArg1->p88, nArg3);
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        unsigned char nLocal3 = 0;
        if (pArg1->n80 != (E8)2)
        {
            int nLocal4;
            nLocal3 = (unsigned char)sub_00000001437CBC90((void*)((long long*)pArg2)[nLocal2], &nLocal4);
        }
        if (!nLocal3 && pArg1->n80 != (E8)1)
        {
            Object_1435CF9D0_1 tLocal5;
            nLocal3 = (unsigned char)sub_00000001437CBD00((void*)((long long*)pArg2)[nLocal2], &tLocal5);
        }
        if (!nLocal3)
        {
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp", 221, "Improperly formatted socket address during DNS resolution: %s", (void*)((long long*)pArg2)[nLocal2]);
            }
            continue;
        }
        sub_00000001435D0080((Object_1435D0080*)pArg1->p88, sub_00000001435D03E0(pArg1->p88), &((Object_1435CF9D0_2*)((void**)pArg2 + nLocal2))->n00);
        ++nLocal1;
    }
    pArg1->nA0 = 3;
    sub_00000001435CF350(pArg1, nLocal1 > 0 ? false : true);
}
