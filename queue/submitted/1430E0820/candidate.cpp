// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E0820;
struct Object_1430E0820
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x557];
    unsigned char n5B0;                 // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                 // 0x5D8
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_00000001430E2A50(void*);   // 0x00000001430E2A50
void sub_00000001430E2B70(void*);   // 0x00000001430E2B70

// 0x00000001430E0820
void* sub_00000001430E0820(Object_1430E0820* pArg1)
{
    sub_00000001405715E0(&pArg1->n00);
    sub_00000001430E2A50(&pArg1->n58);
    sub_00000001430E2B70(&pArg1->n5B0);
    sub_00000001430E2B70(&pArg1->n5D8);
    return pArg1;
}
