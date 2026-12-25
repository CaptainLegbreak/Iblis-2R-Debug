// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144910E60;
struct Object_144910E60_1;
struct Object_144910E60
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
};
struct Object_144910E60_1
{
    void* _unk0x00[2];
};

void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void sub_00000001448C5E70(void*, void*, void*, void*, void*);   // 0x00000001448C5E70
void* sub_00000001448F7840(void*);   // 0x00000001448F7840

// 0x0000000144910E60
void sub_0000000144910E60(Object_144910E60* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7840(&pArg1->n68);
    Object_144910E60_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000140600FA0(pLocal3, &pArg1->n58);
    sub_00000001448C5E70(pLocal1, &pArg1->n08, &pArg1->n30, pLocal5, pLocal2);
}
