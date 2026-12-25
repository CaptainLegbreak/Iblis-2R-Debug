// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C505E0;
struct Object_140C505E0_1;
struct Object_140C505E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_140C505E0_1
{
    void* _unk0x00[3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140C505E0
void* sub_0000000140C505E0(Object_140C505E0* pArg1, void* pArg2)
{
    pArg1->n18 = 1;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n00);
    *(Object_140C505E0_1*)pLocal1 = *(Object_140C505E0_1*)pArg2;
    return pArg1;
}
