// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451870E0;
struct Object_1451870E0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                 // 0x120
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000145193F10(void*, void*);   // 0x0000000145193F10

// 0x00000001451870E0
void sub_00000001451870E0(Object_1451870E0* pArg1, void* pArg2, void* pArg3)
{
    Erase(&pArg1->nF8, pArg2);
    sub_0000000145193F10(&pArg1->n120, pArg3);
}
