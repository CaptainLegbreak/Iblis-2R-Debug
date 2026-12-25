// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14051F0A0;
struct Object_14051F0A0_1;
struct Object_14051F0A0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051F0A0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x000000014051F0A0
void sub_000000014051F0A0(Object_14051F0A0* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051F0A0_1* pLocal2 = (Object_14051F0A0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2);
    pLocal2->n01 = nArg3;
}
