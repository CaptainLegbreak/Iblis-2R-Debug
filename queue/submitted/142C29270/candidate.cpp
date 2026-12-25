// The code of 0x0000000142F8C110 with other addresses and constants; the names are placeholders.
struct Object_142C29270;
struct Object_142C6F080_Arg2;
struct Object_142C6D520_Arg2;
struct Object_142C71E80_Arg2;
struct Object_142C6F080_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142C6D520_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142C71E80_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142C29270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_0000000142C403A0(void*);   // 0x0000000142C403A0
void* sub_0000000142C402F0(void*);   // 0x0000000142C402F0
void* sub_0000000142C40490(void*);   // 0x0000000142C40490
void* sub_0000000142C59E00(void*);   // 0x0000000142C59E00
void sub_0000000142C6F080(void*, Object_142C6F080_Arg2);   // 0x0000000142C6F080
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142C6D520(void*, Object_142C6D520_Arg2);   // 0x0000000142C6D520
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142C71E80(void*, Object_142C71E80_Arg2);   // 0x0000000142C71E80
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142C29270
void sub_0000000142C29270(Object_142C29270* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142C40490(&pArg1->n00) == pArg1->p20)
        sub_0000000142C71E80(pArg1, *(Object_142C71E80_Arg2*)sub_0000000142C59E00(pArg2));
    if (*(void**)sub_0000000142C402F0(&pArg1->n00) == pArg1->p20)
        sub_0000000142C6D520(pArg1, *(Object_142C6D520_Arg2*)sub_0000000142C59E00(pArg2));
    if (*(void**)sub_0000000142C403A0(&pArg1->n00) == pArg1->p20)
        sub_0000000142C6F080(pArg1, *(Object_142C6F080_Arg2*)sub_0000000142C59E00(pArg2));
}
