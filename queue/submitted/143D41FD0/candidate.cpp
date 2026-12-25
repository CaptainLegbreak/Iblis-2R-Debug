// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D41FD0;
struct Object_143D41FD0_1;
struct Object_143D41FD0_2;
struct Object_143D41FD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_143D41FD0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_143D41FD0_2
{
    void* _unk0x00[1];
};

void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0

// 0x0000000143D41FD0
void* sub_0000000143D41FD0(Object_143D41FD0* pArg1, Object_143D41FD0_1* pArg2)
{
    sub_0000000143D41DC0(&pArg1->n00, &pArg2->n00);
    *(Object_143D41FD0_2*)&pArg1->p28 = *(Object_143D41FD0_2*)&pArg2->p28;
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
