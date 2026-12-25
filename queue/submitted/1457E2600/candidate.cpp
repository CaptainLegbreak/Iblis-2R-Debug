// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1457E2600;
struct Object_1457E2600
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0

// 0x00000001457E2600
unsigned char sub_00000001457E2600(void* pArg1, void* pArg2)
{
    Object_1457E2600 tLocal1;
    sub_00000001457E24F0(&tLocal1, pArg1, pArg2, 0);
    unsigned char nLocal2 = (unsigned char)sub_00000001437906D0(c_str(&tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal2;
}
