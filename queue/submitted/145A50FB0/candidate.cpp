// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A50FB0;
struct Object_145A50FB0_1;
struct Object_145A50FB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_145A50FB0_1
{
    unsigned short n00;                 // 0x00
};

void sub_0000000145A50FF0(void*);   // 0x0000000145A50FF0

// 0x0000000145A50FB0
void* sub_0000000145A50FB0(Object_145A50FB0_1* pArg1)
{
    Object_145A50FB0 tLocal1;
    sub_0000000145A50FF0(&tLocal1);
    tLocal1.n00 = 0;
    tLocal1.n01 = 1;
    pArg1->n00 = *(unsigned short*)((char*)&tLocal1 + 0);
    return pArg1;
}
