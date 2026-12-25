// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E41D0;
struct Object_1439E41D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_00000001403396C0(void*, unsigned char);   // 0x00000001403396C0

// 0x00000001439E41D0
void* sub_00000001439E41D0(Object_1439E41D0* pArg1)
{
    pArg1->p00 = 0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403396C0(pLocal1, 0);
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    return pArg1;
}
