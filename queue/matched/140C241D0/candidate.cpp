// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C241D0;
struct D2DamageStrc;
struct D2DamageStrc
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};
struct Object_140C241D0
{
    char _unk0x00[0x28];
};

void* DamageList(void*);   // 0x0000000140BC1400
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140C2E120(void*, void*);   // 0x0000000140C2E120
int sub_0000000140E76220(void*, int, void*, void*, void*, void*);   // 0x0000000140E76220
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C241D0
int sub_0000000140C241D0(void* pArg1, int nArg2, void* pArg3, void* pArg4, D2DamageStrc* pArg5)
{
    Object_140C241D0 tLocal1;
    DamageList(&tLocal1);
    if (pArg5)
        sub_0000000140C2E120(&tLocal1, &pArg5->n158);
    int nLocal2 = sub_0000000140E76220(pArg1, nArg2, pArg3, pArg4, pArg5, &tLocal1);
    sub_0000000140BC1940(&tLocal1);
    return nLocal2;
}
