// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0C0A0;
struct Object_142A0C0A0_1;
struct Object_142A0C0A0
{
    unsigned char n00;                  // 0x00
};
struct Object_142A0C0A0_1
{
    void* _unk0x00[2];
};

void* sub_00000001414E69B0(void*);   // 0x00000001414E69B0

// 0x0000000142A0C0A0
void* sub_0000000142A0C0A0(Object_142A0C0A0* pArg1, void* pArg2)
{
    sub_00000001414E69B0(&pArg1->n00);
    *(Object_142A0C0A0_1*)pArg1 = *(Object_142A0C0A0_1*)pArg2;
    return pArg1;
}
