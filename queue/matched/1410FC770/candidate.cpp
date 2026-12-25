// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410FC770;
struct Object_1410FC770
{
    void* p00;                          // 0x00
};

bool sub_00000001410CCF80(void*);   // 0x00000001410CCF80
void sub_00000001410E1340(void*);   // 0x00000001410E1340
void* sub_00000001410FC700(void*, int);   // 0x00000001410FC700

// 0x00000001410FC770
void* sub_00000001410FC770(Object_1410FC770* pArg1, int nArg2)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001410CCF80(pArg1);
    sub_00000001410E1340(&nLocal1);
    void* pLocal2 = pArg1->p00;
    return sub_00000001410FC700(pLocal2, nArg2);
}
