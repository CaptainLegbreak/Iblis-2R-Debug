// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C2460;
struct Object_14149FB10;
struct Object_14149FB10_1;
struct Object_14149FB10
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_14149FB10_1
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};

void* sub_00000001412BEF50(void*, void*);   // 0x00000001412BEF50
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void* sub_00000001414C2460(Object_1414C2460*);   // 0x00000001414C2460
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
bool sub_0000000141868F50(void*);   // 0x0000000141868F50
void* sub_0000000141869000(void*, void*);   // 0x0000000141869000
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014149FB10
void* sub_000000014149FB10(Object_14149FB10_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14149FB10 tLocal1;
    sub_00000001414C2460((Object_1414C2460*)(&tLocal1.p08));
    if (sub_0000000141868F50(pArg4))
    {
        sub_00000001414BFE70(&tLocal1, &pArg1->n138);
        void* pLocal2 = sub_0000000141869000(pArg4, pArg3);
        tLocal1.p08 = pLocal2;
        sub_00000001414C3850(&tLocal1);
    }
    sub_00000001412BEF50(pArg2, &tLocal1.p08);
    sub_00000001414DDDB0(&tLocal1.p08);
    return pArg2;
}
