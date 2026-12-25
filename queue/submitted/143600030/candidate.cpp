// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143600030;
struct Object_143600030_1;
struct Object_143600030_2;
struct Object_143600030
{
    Object_143600030_1* p00;            // 0x00
};
struct Object_143600030_1
{
    char _unk0x00[0x18];
    Object_143600030_2* p18;            // 0x18
};
struct Object_143600030_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x370];
    unsigned char n378;                 // 0x378
};

int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
bool sub_00000001435FFFE0(void*);   // 0x00000001435FFFE0
void sub_00000001436011A0(void*, void*);   // 0x00000001436011A0

// 0x0000000143600030
void sub_0000000143600030(Object_143600030* pArg1)
{
    if (!sub_00000001435FFFE0(pArg1->p00))
    {
        return;
    }
    sub_0000000140343AD0(&pArg1->p00->p18->n378, 5);
    void* pLocal1 = pArg1->p00->p18->p00;
    sub_00000001436011A0(pLocal1, pArg1->p00);
    pArg1->p00 = 0;
}
