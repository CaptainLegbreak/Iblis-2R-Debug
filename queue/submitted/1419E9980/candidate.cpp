// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E9980;
struct Object_1419E9980
{
    void* p00;                          // 0x00
};

void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50

// 0x00000001419E9980
void* sub_00000001419E9980(Object_1419E9980* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    unsigned long long nLocal2 = (unsigned long long)((char*)pArg2 - (char*)pLocal1);
    sub_00000001403C2E50(pArg1, (void*)nLocal2, (void*)1);
    return (char*)pLocal1 + nLocal2;
}
