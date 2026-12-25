// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A7CD60;
struct Object_142A7CD60
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142A87FA0(void*);   // 0x0000000142A87FA0
void* sub_0000000142A9CCE0(void*, void*);   // 0x0000000142A9CCE0

// 0x0000000142A7CD60
void* sub_0000000142A7CD60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140335550((void*)136, pArg2);
    void* pLocal2 = ((Object_142A7CD60*)sub_0000000142A87FA0(pArg3))->p00;
    return sub_0000000142A9CCE0(pLocal1, pLocal2);
}
