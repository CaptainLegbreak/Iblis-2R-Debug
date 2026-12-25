// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D73940;
struct Object_142D73940_1;
struct Object_142D73940
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};
struct Object_142D73940_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

// 0x0000000142D73940
void sub_0000000142D73940(Object_142D73940* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 <= 255; ++nLocal1)
    {
        unsigned char nLocal2;
        if (sub_00000001436F0B20_IsKeyDown(nLocal1))
        {
            nLocal2 = 1;
        }
        else
        {
            nLocal2 = 0;
        }
        void* pLocal3 = &pArg1->n108;
        ((Object_142D73940_1*)sub_0000000142B13C70(pLocal3, (void*)(long long)nLocal1))->n00 = nLocal2;
    }
}
