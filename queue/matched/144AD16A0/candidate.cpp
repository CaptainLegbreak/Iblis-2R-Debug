// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AD16A0;
struct Object_144AD16A0_1;
struct Object_144AD16A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_144AD16A0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000144AD16A0
void* sub_0000000144AD16A0(Object_144AD16A0_1* pArg1, Object_144AD16A0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
