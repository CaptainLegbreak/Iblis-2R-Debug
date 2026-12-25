// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Obj14008A280;
struct Object_142A34930;
struct Object_142A34930_1;
struct Object_142A34930
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_142A34930_1
{
    void* p00;                          // 0x00
};

Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void sub_0000000142A34770(void*, void*);   // 0x0000000142A34770

// 0x0000000142A34930
void* sub_0000000142A34930(Object_142A34930* pArg1)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n08));
    Object_142A34930_1 tLocal2 = {};
    void* pLocal1 = &pArg1->n28;
    sub_0000000142A34770(pLocal1, tLocal2.p00);
    return pArg1;
}
