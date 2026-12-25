// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B3D5C0;
struct Object_144B3D5C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void sub_0000000140344640(void*);   // 0x0000000140344640
void* sub_0000000144B3D540(void*);   // 0x0000000144B3D540
void sub_0000000144B3D8B0(void*, void*);   // 0x0000000144B3D8B0

// 0x0000000144B3D5C0
void* sub_0000000144B3D5C0(void* pArg1, Object_144B3D5C0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000144B3D8B0(pLocal1, sub_0000000144B3D540(&pArg2->n00));
    sub_0000000140344640(&pArg2->n10);
    return pArg1;
}
