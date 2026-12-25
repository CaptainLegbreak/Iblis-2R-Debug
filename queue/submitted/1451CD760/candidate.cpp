// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451D51D0;
struct Object_1451CD760;
struct Object_1451CD760
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};

extern char g_0000000149399A7B[];   // 0x0000000149399A7B
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
bool sub_00000001451D3310(void*);   // 0x00000001451D3310
void* sub_00000001451D3370(void*);   // 0x00000001451D3370
void* sub_00000001451D51D0(Object_1451D51D0*, void*);   // 0x00000001451D51D0

// 0x00000001451CD760
void* sub_00000001451CD760(Object_1451CD760* pArg1, void* pArg2)
{
    if (sub_00000001451D3310(&pArg1->n1E8))
    {
        void* pLocal1 = sub_00000001451D3370(&pArg1->n1E8);
        sub_00000001451D51D0((Object_1451D51D0*)pLocal1, pArg2);
        return pArg2;
    }
    int nLocal2;
    sub_00000001403353E0(pArg2, g_0000000149399A7B, (unsigned long long)sub_0000000140335370(&nLocal2));
    return pArg2;
}
