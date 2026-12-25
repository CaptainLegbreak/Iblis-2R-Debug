// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DECCC0;
struct Object_143DECCC0_1;
struct Object_143DECCC0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};
struct Object_143DECCC0_1
{
    void* _unk0x00[2];
};

void sub_0000000143DED300(void*, void*);   // 0x0000000143DED300
void* sub_0000000143DED840(void*);   // 0x0000000143DED840
void sub_0000000143DEDD20(void*);   // 0x0000000143DEDD20

// 0x0000000143DECCC0
void sub_0000000143DECCC0(Object_143DECCC0* pArg1, void* pArg2)
{
    pArg1->n60 = 0;
    pArg1->n48 = 1;
    Object_143DECCC0_1 tLocal1;
    sub_0000000143DED300(&pArg1->n40, sub_0000000143DED840(&tLocal1));
    sub_0000000143DEDD20(&tLocal1);
}
