// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDBDA0;
struct Object_142DDCDF0;
struct Object_142DDCDF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x77];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x37];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x17];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x7];
    void* p260;                             // 0x260
};

void* sub_0000000142DD5610(void*);   // 0x0000000142DD5610
void* sub_0000000142DDBDA0(Object_142DDBDA0*);   // 0x0000000142DDBDA0
void* sub_0000000142DDBDE0(void*);   // 0x0000000142DDBDE0
// iblis: differs its result is used here
void* sub_0000000142DDBE50(void*);   // 0x0000000142DDBE50
// iblis: differs its result is used here
void* sub_0000000142DDBED0(void*);   // 0x0000000142DDBED0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DDCDF0
void* sub_0000000142DDCDF0(Object_142DDCDF0* pArg1)
{
    sub_0000000142DD5610(&pArg1->n00);
    sub_0000000142DDBDE0(&pArg1->n10);
    sub_0000000142DDBE50(&pArg1->n190);
    sub_0000000142DDBED0(&pArg1->n208);
    sub_0000000142DDBDA0((Object_142DDBDA0*)(&pArg1->n240));
    pArg1->n258 = 0;
    pArg1->p260 = nullptr;
    return pArg1;
}
