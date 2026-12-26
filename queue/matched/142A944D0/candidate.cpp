// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Small_unsigned_short { unsigned short v; };
struct Small_unsigned_char { unsigned char v; };
struct Object_142A944D0;
struct Object_142A944D0_1;
struct Object_142A944D0
{
    unsigned char n00;                  // 0x00
};
struct Object_142A944D0_1
{
    unsigned short n00;                 // 0x00
};

void* sub_00000001411F1A70(void*);   // 0x00000001411F1A70
void* sub_0000000142A917D0(void*);   // 0x0000000142A917D0
void* sub_0000000142A917E0(void*);   // 0x0000000142A917E0
struct Class_sub_0000000142A94560
{
    void sub_0000000142A94560(Small_unsigned_short, Small_unsigned_char);   // 0x0000000142A94560
};


// 0x0000000142A944D0
void sub_0000000142A944D0(void* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    ((Class_sub_0000000142A94560*)(((void*)(sub_00000001411F1A70(pArg1)))))->sub_0000000142A94560((*(Small_unsigned_short*)sub_0000000142A917E0(&nArg2)), (*(Small_unsigned_char*)sub_0000000142A917D0(&nArg3)));
}
