// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14152BDE0;
struct Object_14152BDE0
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    char _unk0x0C[0x43];
    unsigned char n4F;                  // 0x4F
    float f50;                          // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};

void sub_000000014110A0C0(void*);   // 0x000000014110A0C0

// 0x000000014152BDE0
void* sub_000000014152BDE0(Object_14152BDE0* pArg1)
{
    sub_000000014110A0C0(pArg1);
    pArg1->n4F = 3;
    pArg1->f50 = 1.0f;
    pArg1->p58 = 0;
    pArg1->f08 = 0.800000012f;
    return pArg1;
}
