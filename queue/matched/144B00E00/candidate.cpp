// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B00E00;
struct Object_144B00E00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

void sub_00000001448672E0(void*, void*);   // 0x00000001448672E0

// 0x0000000144B00E00
void* sub_0000000144B00E00(void* pArg1, Object_144B00E00* pArg2)
{
    void* pLocal1 = 0;
    sub_00000001448672E0(&pLocal1, &pArg2->n00);
    sub_00000001448672E0(&pLocal1, &pArg2->n04);
    return pLocal1;
}
