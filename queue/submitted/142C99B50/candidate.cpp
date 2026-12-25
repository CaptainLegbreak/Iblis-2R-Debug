// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99C00;
struct Object_142C99D20;
struct Object_142C99D60;
struct Object_142C99DE0;
struct Object_142C99F50;
struct Object_142C99B50;
struct Object_142C99B50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x43];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x13];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                  // 0x64
    char _unk0x65[0xB];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_0000000142C99C00(Object_142C99C00*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
void* sub_0000000142C99D60(Object_142C99D60*);   // 0x0000000142C99D60
void* sub_0000000142C99DE0(Object_142C99DE0*);   // 0x0000000142C99DE0
void* sub_0000000142C99F50(Object_142C99F50*);   // 0x0000000142C99F50

// 0x0000000142C99B50
void* sub_0000000142C99B50(Object_142C99B50* pArg1)
{
    pArg1->p00 = 0;
    sub_0000000142C99C00((Object_142C99C00*)(&pArg1->n08));
    sub_0000000142C99DE0((Object_142C99DE0*)(&pArg1->n4C));
    sub_0000000142C99D20((Object_142C99D20*)(&pArg1->n60));
    sub_0000000142C99F50((Object_142C99F50*)(&pArg1->n64));
    sub_0000000142C99D60((Object_142C99D60*)(&pArg1->n70));
    sub_000000014101D1C0(&pArg1->n80);
    return pArg1;
}
