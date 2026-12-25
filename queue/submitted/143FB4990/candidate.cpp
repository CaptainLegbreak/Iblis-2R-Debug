// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB4990;
struct Object_143FB4990
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x2C];
    unsigned char n40;                  // 0x40
};

void* sub_0000000143FBDAD0(void*);   // 0x0000000143FBDAD0

// 0x0000000143FB4990
void* sub_0000000143FB4990(Object_143FB4990* pArg1, int nArg2)
{
    return pArg1->n10 == nArg2 ? sub_0000000143FBDAD0(&pArg1->n40) : 0;
}
