// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14184CAF0;
struct Object_14184CAF0_1;
struct Object_14184CAF0
{
    int _unk0x00;
    unsigned short _unk0x04;
    unsigned char _unk0x06;
    unsigned char n07;                  // 0x07
    void* _unk0x08[1];
};
struct Object_14184CAF0_1
{
    char _unk0x00[0x58];
    unsigned short n58;                 // 0x58
};

void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014181AD50(unsigned short, void*, void*);   // 0x000000014181AD50

// 0x000000014184CAF0
void sub_000000014184CAF0(Object_14184CAF0_1* pArg1, void* pArg2)
{
    Object_14184CAF0 tLocal1;
    sub_000000014046CCD0(&tLocal1);
    tLocal1.n07 = 1;
    sub_000000014181AD50(pArg1->n58, pArg2, &tLocal1);
}
