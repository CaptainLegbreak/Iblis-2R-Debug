// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1457E2D20;
struct Object_1457E2D20
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000143790790(void*);   // 0x0000000143790790
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0

// 0x00000001457E2D20
int sub_00000001457E2D20(void* pArg1, void* pArg2)
{
    Object_1457E2D20 tLocal1;
    sub_00000001457E24F0(&tLocal1, pArg1, pArg2, 0);
    int nLocal2 = sub_0000000143790790(c_str(&tLocal1));
    int nLocal3 = nLocal2;
    FreeBuffer(*(Buffer*)(&tLocal1));
    return nLocal3;
}
