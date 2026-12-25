// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A1A820;
struct Object_144A1A820
{
    void* p00;                          // 0x00
};

bool sub_0000000143D421A0(void*, void*);   // 0x0000000143D421A0
void* sub_0000000143D7B570(void*);   // 0x0000000143D7B570
void* sub_0000000144A1F210(void*);   // 0x0000000144A1F210

// 0x0000000144A1A820
bool sub_0000000144A1A820(Object_144A1A820* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000143D7B570(sub_0000000144A1F210(pArg2));
    return sub_0000000143D421A0(pLocal2, pLocal1);
}
