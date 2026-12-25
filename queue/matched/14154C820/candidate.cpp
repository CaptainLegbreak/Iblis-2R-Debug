// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14154C820;
struct Object_14154C820
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x97];
    unsigned char n330;                 // 0x330
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000141550830(void*, void*);   // 0x0000000141550830
bool sub_00000001419F5090();   // 0x00000001419F5090

// 0x000000014154C820
void sub_000000014154C820(Object_14154C820* pArg1, void* pArg2)
{
    if (sub_00000001419F5090())
    {
        void* pLocal1;
        sub_0000000141062730(&pLocal1, &pArg1->n330);
        void* pLocal2 = &pArg1->n298;
        sub_0000000141550830(pLocal2, &pArg2);
        sub_0000000141066960(&pLocal1);
    }
}
