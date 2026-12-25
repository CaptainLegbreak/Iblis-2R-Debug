// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B16AD0;
struct Object_140B18A60;
struct Object_140B18A60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned long long n18;             // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B16AD0(Object_140B16AD0*);   // 0x0000000140B16AD0
void* sub_0000000140B17BD0(void*);   // 0x0000000140B17BD0
void sub_0000000140B17F90(void*, void*, void*);   // 0x0000000140B17F90
void sub_0000000140B18540(void*);   // 0x0000000140B18540

// 0x0000000140B18A60
void sub_0000000140B18A60(Object_140B18A60* pArg1, unsigned long long nArg2)
{
    while (pArg1->n18 < nArg2)
    {
        void* pLocal1 = sub_0000000140B17BD0(pArg1);
        void* pLocal2 = sub_0000000140335550((void*)512, pLocal1);
        sub_0000000140B16AD0((Object_140B16AD0*)pLocal2);
        sub_0000000140B17F90(pArg1, pLocal1, &pArg1->n08);
    }
    while (pArg1->n18 > nArg2)
    {
        sub_0000000140B18540(pArg1);
    }
}
