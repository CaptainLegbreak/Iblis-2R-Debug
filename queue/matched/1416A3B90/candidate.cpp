// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416A3B90;
struct Object_1416A3B90_1;
struct Object_1416A3B90
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0xF6F];
    unsigned char n14C8;                // 0x14C8
};
struct Object_1416A3B90_1
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_000000014087FFB0(void*, void*, unsigned char, void*);   // 0x000000014087FFB0
void* sub_0000000140F4D8A0(void*);   // 0x0000000140F4D8A0

// 0x00000001416A3B90
void* sub_00000001416A3B90(Object_1416A3B90* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    void* pLocal1 = Allocator_143E5C680(&nLocal2);
    unsigned char nLocal3 = pArg1->n14C8;
    Object_1416A3B90_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = &pArg1->n558;
    void* pLocal7 = sub_0000000140F4D8A0(((sub_00000001403C03E0_Pair*)pLocal6)->Make(pLocal4));
    sub_000000014087FFB0(pArg2, pLocal7, nLocal3, pLocal1);
    return pArg2;
}
