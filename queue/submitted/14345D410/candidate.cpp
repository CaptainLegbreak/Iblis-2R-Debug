// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14345D410;
struct Object_14345D410_1;
struct Object_14345D410_2;
struct Object_14345D410_3;
struct Object_14345D410_4;
struct Object_14345D410
{
    char _unk0x00[0x8];
    Object_14345D410_1* p08;            // 0x08
};
struct Object_14345D410_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14345D410_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14345D410_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
};
struct Object_14345D410_4
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
unsigned short sub_0000000145354610(void*);   // 0x0000000145354610

// 0x000000014345D410
void sub_000000014345D410(Object_14345D410* pArg1, Object_14345D410_2* pArg2)
{
    if (pArg2)
    {
        if (pArg1 && pArg1->p08)
        {
            Object_14345D410_3* pLocal1 = (Object_14345D410_3*)(&pArg1->p08->n04);
            unsigned short nLocal2 = sub_0000000145354610(pLocal1);
            if (pArg2->n00 > nLocal2)
            {
                pArg2->n00 = nLocal2;
            }
            sub_000000014533D970(&pLocal1->n02, (void*)1);
            memcpy(&((Object_14345D410_4*)(&pArg2->n02))->n00, &pLocal1->n02, (long long)(pArg2->n00 - 2));
            if (pLocal1->n04)
            {
                unsigned short nLocal3 = pLocal1->n02;
                pArg2->n02 = (unsigned short)(nLocal3 << 8 | nLocal3 >> 8);
            }
            return;
        }
        pArg2->n00 = 0;
    }
}
