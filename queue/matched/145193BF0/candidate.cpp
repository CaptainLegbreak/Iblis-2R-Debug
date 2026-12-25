// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145193BF0;
struct Object_145193BF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001451936D0(void*);   // 0x00000001451936D0

// 0x0000000145193BF0
void sub_0000000145193BF0(Object_145193BF0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    sub_00000001451936D0(&pArg1->n28);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
