// The code of 0x000000014144E130 with other addresses and constants; the names are placeholders.
struct Object_141848140;
struct Object_141848140
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x11[0x57];
    unsigned char n80;                      // 0x80
};

void* sub_000000014110A280(void*);   // 0x000000014110A280
void* sub_000000014110A080(void*);   // 0x000000014110A080

// 0x0000000141848140
void* sub_0000000141848140(Object_141848140* pArg1)
{
    sub_000000014110A280(&pArg1->n28);
    sub_000000014110A080(&pArg1->n80);
    return pArg1;
}
