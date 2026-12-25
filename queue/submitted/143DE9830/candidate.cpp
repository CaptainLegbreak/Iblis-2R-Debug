// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DE9830;
struct Object_143DE9830_1;
struct Object_143DE9830
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DE9830_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930
bool sub_0000000143DEA140(void*, void*);   // 0x0000000143DEA140
void* sub_0000000143DEA180(void*, void*);   // 0x0000000143DEA180

// 0x0000000143DE9830
void* sub_0000000143DE9830(Object_143DE9830* pArg1)
{
    if (sub_0000000143DEA140(&pArg1->n08, 0))
    {
        return sub_0000000143DEA180(&((Object_143DE9830_1*)sub_0000000143CF7930(&pArg1->n08))->n18, 0);
    }
}
