// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99B50;
struct Object_142C99D20;
struct Object_142C99DE0;
struct Object_142C99F50;
struct Object_142C99B50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x43];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x13];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                      // 0x64
    char _unk0x65[0xB];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_0000000142C99C00(void*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142C99DE0(Object_142C99DE0*);   // 0x0000000142C99DE0
void* sub_0000000142C99F50(Object_142C99F50*);   // 0x0000000142C99F50

// 0x0000000142C99B50
void* sub_0000000142C99B50(Object_142C99B50* pArg1)
{
    pArg1->p00 = nullptr;
    sub_0000000142C99C00(&pArg1->n08);
    sub_0000000142C99DE0((Object_142C99DE0*)(&pArg1->n4C));
    sub_0000000142C99D20((Object_142C99D20*)(&pArg1->n60));
    sub_0000000142C99F50((Object_142C99F50*)(&pArg1->n64));
    pmFrameBufferDesc(&pArg1->n70);
    sub_000000014101D1C0(&pArg1->n80);
    return pArg1;
}
