// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143200890;
struct Object_143200890_1;
struct Object_143200890_2;
struct Object_143200890_3;
struct Object_143200890
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                  // 0x60
};
struct Object_143200890_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143200890_2
{
    char _unk0x00[0x38];
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
};
struct Object_143200890_3
{
    void* _unk0x00[4];
};


// 0x0000000143200890
void sub_0000000143200890(Object_143200890* pArg1)
{
    Object_143200890_2* pLocal1 = (Object_143200890_2*)(&pArg1->n18);
    Object_143200890_1* pLocal2 = (Object_143200890_1*)(&pArg1->n60);
    pLocal2->p40 = (Object_143200890_3*)pLocal1->p40 + pLocal1->n38;
}
