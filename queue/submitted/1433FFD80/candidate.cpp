// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FFD80;
struct Object_1433FFD80
{
    void* p00;                          // 0x00
};

void* sub_0000000143400180(void*);   // 0x0000000143400180

// 0x00000001433FFD80
void* sub_00000001433FFD80(void* pArg1)
{
    Object_1433FFD80* pLocal1 = (Object_1433FFD80*)sub_0000000143400180(pArg1);
    return pLocal1 ? pLocal1->p00 : 0;
}
