// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144853380;
struct Object_144853380
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
};

void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0

// 0x0000000144853380
void* sub_0000000144853380(Object_144853380* pArg1)
{
    sub_0000000144BFB8B0(&pArg1->n00);
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->n31 = 0;
    return pArg1;
}
