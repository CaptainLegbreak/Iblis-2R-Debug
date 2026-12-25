// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DE9BD0;
struct Object_143DE9BD0_1;
struct Object_143DE9BD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DE9BD0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930
bool sub_0000000143DEA140(void*, void*);   // 0x0000000143DEA140

// 0x0000000143DE9BD0
int sub_0000000143DE9BD0(Object_143DE9BD0* pArg1)
{
    int nLocal1 = 0;
    if (sub_0000000143DEA140(&pArg1->n08, 0))
    {
        nLocal1 = ((Object_143DE9BD0_1*)sub_0000000143CF7930(&pArg1->n08))->n08;
    }
    return nLocal1;
}
