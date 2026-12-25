// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A212E0;
struct Object_142A212E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001478DA140[];   // 0x00000001478DA140
void* sub_00000001403449F0(void*, int);   // 0x00000001403449F0

// 0x0000000142A212E0
void* sub_0000000142A212E0(Object_142A212E0* pArg1)
{
    pArg1->p00 = g_00000001478DA140;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403449F0(pLocal1, 0);
    return pArg1;
}
