// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337DFD0;
struct Object_14337D830;
struct Object_14337D830
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1A7];
    unsigned char n1A8;                 // 0x1A8
};

void sub_000000014337D880(void*, void*);   // 0x000000014337D880
void* sub_000000014337DFD0(Object_14337DFD0*);   // 0x000000014337DFD0

// 0x000000014337D830
void* sub_000000014337D830(Object_14337D830* pArg1)
{
    sub_000000014337D880(&pArg1->n00, &pArg1->n1A8);
    sub_000000014337DFD0((Object_14337DFD0*)(&pArg1->n1A8));
    return pArg1;
}
