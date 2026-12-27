// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143620120;
struct Object_1436201A0;
struct Object_1436201A0_1;
struct Object_1436201A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
};
struct Object_1436201A0_1
{
    unsigned long long n00;             // 0x00
    unsigned int n08;                   // 0x08
};

void* sub_0000000143620120(Object_143620120*, void*);   // 0x0000000143620120
void Write40_140AF7BB0(unsigned char*, unsigned long long);   // 0x0000000143620160
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001436201A0
void* sub_00000001436201A0(Object_1436201A0* pArg1, Object_1436201A0_1* x)
{
    Write40_140AF7BB0(&pArg1->n00, x->n00);
    sub_0000000143620120((Object_143620120*)(&pArg1->n05), (void*)(unsigned long long)x->n08);
    return pArg1;
}
